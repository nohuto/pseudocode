/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180688D70
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1806892AC (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1806887B8 (-Free@ARI@@YAXPEAX@Z.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS v7; // eax
  unsigned __int128 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  void *v12; // rdx
  ULONG v13; // ebx
  void *v14; // rdx
  __int64 v15; // rbx
  const UNICODE_STRING *v16; // rsi
  ULONG TokenInformationLength; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF

  v7 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v7 != -1073741789 )
  {
    if ( v7 )
      return RtlNtStatusToDosErrorNoTeb(v7);
    else
      return 1359;
  }
  v9 = TokenInformationLength * (unsigned __int128)0x10uLL;
  if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
  {
    v10 = 0LL;
    goto LABEL_16;
  }
  *(_QWORD *)&v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v9), 16LL * TokenInformationLength);
  v10 = v9;
  if ( !(_QWORD)v9 )
  {
LABEL_16:
    ARI::Free((PVOID)v10, *((void **)&v9 + 1));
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
    if ( *(_DWORD *)(v10 + 4)
      && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v15 = 0LL, *(_DWORD *)(v10 + 4)) )
    {
      while ( 1 )
      {
        v16 = (const UNICODE_STRING *)(*(_QWORD *)(v10 + 8) + 40 * v15);
        if ( !RtlCompareUnicodeString(&DestinationString, v16, 1u) )
          break;
        v15 = (unsigned int)(v15 + 1);
        if ( (unsigned int)v15 >= *(_DWORD *)(v10 + 4) )
          goto LABEL_13;
      }
      *a3 = v16;
      *a2 = v10;
      ARI::Free(0LL, v12);
      return 0;
    }
    else
    {
LABEL_13:
      ARI::Free((PVOID)v10, v12);
      return 1168;
    }
  }
  else
  {
    v13 = RtlNtStatusToDosErrorNoTeb(v11);
    ARI::Free((PVOID)v10, v14);
    return v13;
  }
}
