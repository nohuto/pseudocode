/*
 * XREFs of ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024324
 * Callers:
 *     GetPackageFullNameFromToken @ 0x180023BA0 (GetPackageFullNameFromToken.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180023C80 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        HANDLE TokenHandle)
{
  void *v4; // rcx
  char v5; // r13
  NTSTATUS v6; // eax
  PVOID v7; // rdi
  ULONG v8; // ebx
  PVOID Heap; // rax
  int v11; // eax
  char v12; // r12
  __int64 v13; // rbx
  char v14; // r14
  __int64 v15; // rax
  const UNICODE_STRING *v16; // r15
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-10h] BYREF
  ULONG TokenInformationLength; // [rsp+90h] [rbp+40h] BYREF

  v4 = *(void **)this;
  if ( v4 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  TokenInformationLength = 0;
  v5 = 0;
  v6 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v6 == -1073741789 )
  {
    if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      v7 = 0LL;
LABEL_6:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
      return 8;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
    v7 = Heap;
    if ( !Heap )
      goto LABEL_6;
    memset_0(Heap, 0, TokenInformationLength);
    v11 = NtQueryInformationToken(
            TokenHandle,
            TokenSecurityAttributes,
            v7,
            TokenInformationLength,
            &TokenInformationLength);
    if ( v11 >= 0 )
    {
      if ( *((_DWORD *)v7 + 1) )
      {
        v12 = 1;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
        String1 = 0LL;
        RtlInitUnicodeString(&String1, L"WIN://PKG");
        v13 = 0LL;
        v14 = 1;
        while ( (unsigned int)v13 < *((_DWORD *)v7 + 1) )
        {
          v15 = *((_QWORD *)v7 + 1);
          v16 = (const UNICODE_STRING *)(v15 + 40 * v13);
          if ( v12 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v15 + 40 * v13), 1u) )
          {
            *((_QWORD *)this + 1) = v16;
            if ( !v14 )
            {
              *(_QWORD *)this = v7;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              v8 = 0;
              goto LABEL_25;
            }
            v12 = 0;
          }
          else if ( v14 && !RtlCompareUnicodeString(&String1, v16, 1u) )
          {
            v5 = 1;
            if ( !v12 )
            {
              *(_QWORD *)this = v7;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              return 0;
            }
            v14 = 0;
          }
          v13 = (unsigned int)(v13 + 1);
        }
      }
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
      return 1168;
    }
    v8 = RtlNtStatusToDosErrorNoTeb(v11);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
  }
  else
  {
    if ( !v6 )
      return 1359;
    v8 = RtlNtStatusToDosErrorNoTeb(v6);
  }
  if ( v8 )
    return v8;
LABEL_25:
  if ( v5 )
    return v8;
  ARI::ProcessToken::AutoSysAppId::Close(this);
  return 15700LL;
}
