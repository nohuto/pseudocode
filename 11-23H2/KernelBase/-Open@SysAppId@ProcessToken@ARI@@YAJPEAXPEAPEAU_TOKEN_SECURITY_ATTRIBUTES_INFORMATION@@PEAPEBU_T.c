/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180021770
 * Callers:
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001D978 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001E75C (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS v8; // eax
  unsigned __int128 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  void *v12; // rdx
  char v14; // r15
  bool v15; // bp
  unsigned int v16; // esi
  __int64 v17; // rax
  const UNICODE_STRING *v18; // r14
  ULONG v19; // ebx
  void *v20; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-38h] BYREF
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
    *(_BYTE *)a4 = 0;
  v8 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v8 != -1073741789 )
  {
    if ( v8 )
      return RtlNtStatusToDosErrorNoTeb(v8);
    else
      return 1359;
  }
  v9 = TokenInformationLength * (unsigned __int128)0x10u;
  if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
  {
    v10 = 0LL;
    goto LABEL_28;
  }
  *(_QWORD *)&v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v9), 16LL * TokenInformationLength);
  v10 = v9;
  if ( !(_QWORD)v9 )
  {
LABEL_28:
    ARI::Free((ARI *)v10, *((void **)&v9 + 1));
    return 8;
  }
  memset_0((void *)v9, 0, TokenInformationLength);
  v11 = NtQueryInformationToken(
          TokenHandle,
          TokenSecurityAttributes,
          (PVOID)v10,
          TokenInformationLength,
          &TokenInformationLength);
  if ( v11 >= 0 )
  {
    if ( !*(_DWORD *)(v10 + 4) )
      goto LABEL_8;
    v14 = 1;
    v15 = a4 != 0LL;
    RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
    if ( a4 )
      RtlInitUnicodeString(&String1, L"WIN://PKG");
    v16 = 0;
    if ( !*(_DWORD *)(v10 + 4) )
    {
LABEL_8:
      ARI::Free((ARI *)v10, v12);
      return 1168;
    }
    while ( 1 )
    {
      v17 = *(_QWORD *)(v10 + 8);
      v18 = (const UNICODE_STRING *)(v17 + 40LL * v16);
      if ( !v14 || RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v17 + 40LL * v16), 1u) )
      {
        if ( v15 && !RtlCompareUnicodeString(&String1, v18, 1u) )
        {
          *(_BYTE *)a4 = 1;
          if ( !v14 )
          {
LABEL_21:
            *a2 = v10;
            ARI::Free(0LL, v12);
            return 0;
          }
          v15 = 0;
        }
      }
      else
      {
        *a3 = v18;
        if ( !v15 )
          goto LABEL_21;
        v14 = 0;
      }
      if ( ++v16 >= *(_DWORD *)(v10 + 4) )
        goto LABEL_8;
    }
  }
  v19 = RtlNtStatusToDosErrorNoTeb(v11);
  ARI::Free((ARI *)v10, v20);
  return v19;
}
