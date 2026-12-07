/*
 * XREFs of ParseAssignNamespace
 * Callers:
 *     <none>
 * Callees:
 *     GetTokenData
 *     memmove
 *     TcglibEalLogError
 *     TcglibReverseBytes
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ParseAssignNamespace(int **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v8; // r9d
  __int64 v9; // rcx
  const void *TokenData; // rax
  size_t v11; // r8
  const char *v12; // rdx
  char v13; // r8
  __int64 v15; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v6 = a3;
  if ( *(_QWORD *)(a3 + 8) != 0x200000005LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids,
        *(_DWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 12));
    }
    v12 = "ErrInvalidAssignNamespaceResult";
    v13 = 1;
    v15 = *(unsigned int *)(v6 + 12);
    goto LABEL_13;
  }
  v6 = *(_QWORD *)(a3 + 16);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 != 15 || *(_DWORD *)(v6 + 12) != 8 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids, v8);
    }
    v12 = "ErrInvalidBandMetadata";
    v15 = 0LL;
    v13 = 2;
LABEL_13:
    v5 = -1073741435;
    TcglibEalLogError(*a1, v12, v13, *(_DWORD *)(v6 + 8), v15, 0LL);
    return v5;
  }
  v9 = *(_QWORD *)(a3 + 16);
  *a4 = 0LL;
  TokenData = (const void *)GetTokenData(v9, a2, *(unsigned int *)(v6 + 12));
  memmove(a4, TokenData, v11);
  TcglibReverseBytes((char *)a4, 8u);
  return v5;
}
