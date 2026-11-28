/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x180004140
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003FE4 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     BasepCreateLowBox @ 0x1800F8C68 (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018E690 (BasepCreateAppContainer.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180023C80 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  char v5; // r14
  NTSTATUS v6; // eax
  PVOID v7; // rdi
  LONG v8; // ebx
  PVOID Heap; // rax
  int v11; // eax
  char v12; // r12
  char v13; // r15
  unsigned int i; // ebx
  __int64 v15; // rax
  const UNICODE_STRING *v16; // r14
  UINT32 v17; // edi
  unsigned __int16 *v18; // rbx
  int v19; // r13d
  wchar_t *v20; // rax
  __int64 v21; // r15
  __int64 v22; // rax
  UINT32 v23; // r14d
  __int64 v24; // r12
  const void *v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING String1; // [rsp+50h] [rbp-10h] BYREF
  char v31; // [rsp+A0h] [rbp+40h]
  ULONG TokenInformationLength; // [rsp+B8h] [rbp+58h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  v31 = 0;
  TokenInformationLength = 0;
  *(_OWORD *)P = 0LL;
  v5 = 0;
  v6 = NtQueryInformationToken(token, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v6 == -1073741789 )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      v7 = 0LL;
LABEL_8:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
      v8 = 8;
      goto LABEL_14;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
    v7 = Heap;
    if ( !Heap )
      goto LABEL_8;
    memset_0(Heap, 0, TokenInformationLength);
    v11 = NtQueryInformationToken(token, TokenSecurityAttributes, v7, TokenInformationLength, &TokenInformationLength);
    if ( v11 >= 0 )
    {
      if ( *((_DWORD *)v7 + 1) )
      {
        v12 = 1;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
        String1 = 0LL;
        RtlInitUnicodeString(&String1, L"WIN://PKG");
        v13 = 1;
        for ( i = 0; i < *((_DWORD *)v7 + 1); ++i )
        {
          v15 = *((_QWORD *)v7 + 1);
          v16 = (const UNICODE_STRING *)(v15 + 40LL * i);
          if ( v12 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v15 + 40LL * i), 1u) )
          {
            v12 = 0;
            P[1] = (PVOID)v16;
            if ( !v13 )
            {
              P[0] = v7;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              v5 = v31;
              v8 = 0;
              goto LABEL_36;
            }
          }
          else if ( v13 && !RtlCompareUnicodeString(&String1, v16, 1u) )
          {
            v31 = 1;
            if ( !v12 )
            {
              P[0] = v7;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              goto LABEL_30;
            }
            v13 = 0;
          }
        }
      }
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
      goto LABEL_13;
    }
    v8 = RtlNtStatusToDosErrorNoTeb(v11);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
  }
  else
  {
    if ( !v6 )
    {
      v8 = 1359;
      goto LABEL_14;
    }
    v8 = RtlNtStatusToDosErrorNoTeb(v6);
  }
  if ( !v8 )
  {
LABEL_36:
    if ( !v5 )
    {
      ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
LABEL_13:
      v8 = 15700;
      goto LABEL_14;
    }
  }
  if ( !v8 )
  {
LABEL_30:
    v17 = *packageFamilyNameLength;
    v18 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
    v19 = *v18 >> 1;
    v20 = wcschr(*((const wchar_t **)v18 + 1), 0x5Fu);
    v21 = *((_QWORD *)v18 + 1);
    v22 = ((__int64)v20 - v21 + 2) >> 1;
    v23 = v22 + 14;
    v24 = (unsigned int)(v22 + 13);
    if ( v17 < (int)v22 + 14 )
    {
      v8 = 122;
    }
    else
    {
      v25 = (const void *)*((_QWORD *)v18 + 1);
      v26 = (unsigned int)v22;
      memcpy_0(packageFamilyName, v25, v26 * 2);
      v27 = (unsigned int)(v19 - 13);
      *(_OWORD *)&packageFamilyName[v26] = *(_OWORD *)(v21 + 2 * v27);
      *(_QWORD *)&packageFamilyName[v26 + 8] = *(_QWORD *)(v21 + 2 * v27 + 16);
      packageFamilyName[v26 + 12] = *(_WORD *)(v21 + 2 * v27 + 24);
      v8 = 0;
      packageFamilyName[v24] = 0;
    }
    *packageFamilyNameLength = v23;
    goto LABEL_14;
  }
  if ( v8 == 1168 )
    goto LABEL_13;
LABEL_14:
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v8;
}
