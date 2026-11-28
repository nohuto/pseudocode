/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1805DC058
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1805DC588 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1805DBAA0 (-Free@ARI@@YAXPEAX@Z.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS v7; // eax
  unsigned __int128 v9; // rax
  int v10; // edi
  __int64 v11; // rsi
  void *v12; // rbx
  unsigned int v13; // ebp
  const UNICODE_STRING *v14; // r14
  ULONG TokenInformationLength; // [rsp+30h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-50h] BYREF

  v7 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v7 == -1073741789 )
  {
    v9 = TokenInformationLength * (unsigned __int128)0x10uLL;
    v10 = 0;
    if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      *(_QWORD *)&v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v9), 16LL * TokenInformationLength);
      v11 = v9;
      v12 = (void *)v9;
      if ( (_QWORD)v9 )
      {
        memset_0((void *)v9, 0, TokenInformationLength);
        LODWORD(v9) = NtQueryInformationToken(
                        TokenHandle,
                        TokenSecurityAttributes,
                        v12,
                        TokenInformationLength,
                        &TokenInformationLength);
        if ( (v9 & 0x80000000) == 0LL )
        {
          if ( *(_DWORD *)(v11 + 4)
            && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v13 = 0, *(_DWORD *)(v11 + 4)) )
          {
            while ( 1 )
            {
              v14 = (const UNICODE_STRING *)(*(_QWORD *)(v11 + 8) + 40LL * v13);
              if ( !RtlCompareUnicodeString(&DestinationString, v14, 1u) )
                break;
              if ( ++v13 >= *(_DWORD *)(v11 + 4) )
                goto LABEL_13;
            }
            *a3 = v14;
            v12 = 0LL;
            *a2 = v11;
          }
          else
          {
LABEL_13:
            v10 = 1168;
          }
          goto LABEL_18;
        }
        LODWORD(v9) = RtlNtStatusToDosErrorNoTeb(v9);
LABEL_17:
        v10 = v9;
LABEL_18:
        ARI::Free(v12, *((void **)&v9 + 1));
        return v10;
      }
    }
    else
    {
      v12 = 0LL;
    }
    LODWORD(v9) = 8;
    goto LABEL_17;
  }
  if ( v7 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  else
    return 1359;
}
