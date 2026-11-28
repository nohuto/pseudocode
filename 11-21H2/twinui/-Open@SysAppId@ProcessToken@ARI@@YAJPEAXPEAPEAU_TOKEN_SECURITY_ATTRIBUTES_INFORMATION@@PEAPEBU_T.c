/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18005DBFC
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18005DA84 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS InformationToken; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rbx
  int v11; // eax
  __int64 v12; // rsi
  const UNICODE_STRING *v13; // rbp
  ULONG v14; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  Size = (size_t)a4;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&Size);
  if ( InformationToken == -1073741789 )
  {
    if ( is_mul_ok((unsigned int)Size, 0x10uLL) )
    {
      Heap = RtlAllocateHeap(
               NtCurrentPeb()->ProcessHeap,
               ((unsigned int)Size * (unsigned __int128)0x10u) >> 64,
               16LL * (unsigned int)Size);
      v9 = Heap;
      v10 = Heap;
      if ( Heap )
      {
        memset_0(Heap, 0, (unsigned int)Size);
        v11 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v10, Size, (PULONG)&Size);
        if ( v11 < 0 )
        {
          v14 = RtlNtStatusToDosErrorNoTeb(v11);
        }
        else
        {
          if ( !v10[1] || (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v12 = 0LL, !v10[1]) )
          {
LABEL_9:
            v14 = 1168;
LABEL_10:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
            return v14;
          }
          while ( 1 )
          {
            v13 = (const UNICODE_STRING *)(*((_QWORD *)v9 + 1) + 40 * v12);
            if ( !RtlCompareUnicodeString(&DestinationString, v13, 1u) )
              break;
            v12 = (unsigned int)(v12 + 1);
            if ( (unsigned int)v12 >= v9[1] )
              goto LABEL_9;
          }
          *a3 = v13;
          v10 = 0LL;
          *a2 = v9;
          v14 = 0;
        }
LABEL_13:
        if ( !v10 )
          return v14;
        goto LABEL_10;
      }
    }
    else
    {
      v10 = 0LL;
    }
    v14 = 8;
    goto LABEL_13;
  }
  if ( InformationToken )
    return RtlNtStatusToDosErrorNoTeb(InformationToken);
  else
    return 1359;
}
