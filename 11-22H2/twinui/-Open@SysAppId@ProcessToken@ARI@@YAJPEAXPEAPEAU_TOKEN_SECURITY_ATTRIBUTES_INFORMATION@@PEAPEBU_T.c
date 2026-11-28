/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000C890
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18000C6D4 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180015174 (-Free@ARI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS InformationToken; // eax
  unsigned __int128 v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  void *v11; // rdx
  __int64 v13; // rbx
  const UNICODE_STRING *v14; // rsi
  ULONG v15; // ebx
  void *v16; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  Size = (size_t)a4;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&Size);
  if ( InformationToken != -1073741789 )
  {
    if ( InformationToken )
      return RtlNtStatusToDosErrorNoTeb(InformationToken);
    else
      return 1359;
  }
  v8 = (unsigned int)Size * (unsigned __int128)0x10u;
  if ( !is_mul_ok((unsigned int)Size, 0x10uLL) )
  {
    v9 = 0LL;
    goto LABEL_17;
  }
  *(_QWORD *)&v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v8), 16LL * (unsigned int)Size);
  v9 = v8;
  if ( !(_QWORD)v8 )
  {
LABEL_17:
    ARI::Free((PVOID)v9, *((void **)&v8 + 1));
    return 8;
  }
  memset_0((void *)v8, 0, (unsigned int)Size);
  v10 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, (PVOID)v9, Size, (PULONG)&Size);
  if ( v10 < 0 )
  {
    v15 = RtlNtStatusToDosErrorNoTeb(v10);
    ARI::Free((PVOID)v9, v16);
    return v15;
  }
  else if ( *(_DWORD *)(v9 + 4)
         && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v13 = 0LL, *(_DWORD *)(v9 + 4)) )
  {
    while ( 1 )
    {
      v14 = (const UNICODE_STRING *)(*(_QWORD *)(v9 + 8) + 40 * v13);
      if ( !RtlCompareUnicodeString(&DestinationString, v14, 1u) )
        break;
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= *(_DWORD *)(v9 + 4) )
        goto LABEL_6;
    }
    *a3 = v14;
    *a2 = v9;
    ARI::Free(0LL, v11);
    return 0;
  }
  else
  {
LABEL_6:
    ARI::Free((PVOID)v9, v11);
    return 1168;
  }
}
