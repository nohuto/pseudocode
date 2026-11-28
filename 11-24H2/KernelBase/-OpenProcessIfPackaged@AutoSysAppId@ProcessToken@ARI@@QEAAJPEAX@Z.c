/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024080
 * Callers:
 *     GetPackageFullName @ 0x1800227C0 (GetPackageFullName.c)
 *     GetPackageFamilyName @ 0x180023F30 (GetPackageFamilyName.c)
 *     GetPackageId @ 0x180074E50 (GetPackageId.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753C0 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180023C80 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        HANDLE ProcessHandle)
{
  void *v4; // rcx
  char v5; // r13
  ULONG LastErrorValue; // ebx
  __int64 v7; // rbx
  NTSTATUS v8; // eax
  PVOID v9; // rdi
  PVOID Heap; // rax
  int v12; // eax
  char v13; // r12
  __int64 v14; // rbx
  char v15; // r15
  __int64 v16; // rax
  const UNICODE_STRING *v17; // r14
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-10h] BYREF
  ULONG TokenInformationLength; // [rsp+90h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp+48h] BYREF

  v4 = *(void **)this;
  if ( v4 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  TokenHandle = 0LL;
  v5 = 0;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    v7 = -4LL;
    TokenHandle = (HANDLE)-4LL;
  }
  else
  {
    if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue )
        return LastErrorValue;
    }
    v7 = (__int64)TokenHandle;
  }
  TokenInformationLength = 0;
  v8 = NtQueryInformationToken((HANDLE)v7, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v8 == -1073741789 )
  {
    if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      v9 = 0LL;
LABEL_10:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
      LastErrorValue = 8;
      goto LABEL_11;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
    v9 = Heap;
    if ( !Heap )
      goto LABEL_10;
    memset_0(Heap, 0, TokenInformationLength);
    v12 = NtQueryInformationToken(
            (HANDLE)v7,
            TokenSecurityAttributes,
            v9,
            TokenInformationLength,
            &TokenInformationLength);
    if ( v12 < 0 )
    {
      LastErrorValue = RtlNtStatusToDosErrorNoTeb(v12);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
    }
    else
    {
      if ( *((_DWORD *)v9 + 1) )
      {
        v13 = 1;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
        String1 = 0LL;
        RtlInitUnicodeString(&String1, L"WIN://PKG");
        v14 = 0LL;
        v15 = 1;
        while ( (unsigned int)v14 < *((_DWORD *)v9 + 1) )
        {
          v16 = *((_QWORD *)v9 + 1);
          v17 = (const UNICODE_STRING *)(v16 + 40 * v14);
          if ( v13 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40 * v14), 1u) )
          {
            *((_QWORD *)this + 1) = v17;
            if ( !v15 )
              goto LABEL_31;
            v13 = 0;
          }
          else if ( v15 && !RtlCompareUnicodeString(&String1, v17, 1u) )
          {
            v5 = 1;
            if ( !v13 )
            {
LABEL_31:
              *(_QWORD *)this = v9;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              LastErrorValue = 0;
              goto LABEL_11;
            }
            v15 = 0;
          }
          v14 = (unsigned int)(v14 + 1);
        }
      }
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
      LastErrorValue = 1168;
    }
  }
  else if ( v8 )
  {
    LastErrorValue = RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    LastErrorValue = 1359;
  }
LABEL_11:
  if ( TokenHandle != (HANDLE)-4LL )
    CloseHandle(TokenHandle);
  if ( LastErrorValue || v5 )
    return LastErrorValue;
  ARI::ProcessToken::AutoSysAppId::Close(this);
  return 15700LL;
}
