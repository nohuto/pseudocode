/*
 * XREFs of TraceFilterEngineEvaluateFilterExpressionInternal @ 0x1C013C0AC
 * Callers:
 *     TcpipEvaluateTlFilter @ 0x1C0085C14 (TcpipEvaluateTlFilter.c)
 *     TcpipEvaluateNlFilter @ 0x1C008EA18 (TcpipEvaluateNlFilter.c)
 * Callees:
 *     TraceFilterEngineAllowedByRuleEx2Internal @ 0x1C013C048 (TraceFilterEngineAllowedByRuleEx2Internal.c)
 */

__int64 __fastcall TraceFilterEngineEvaluateFilterExpressionInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        char *a5)
{
  char *v5; // r14
  unsigned int v6; // ebx
  int v9; // ebp
  __int64 i; // rsi
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // ecx
  char v14; // r13
  char v15; // al
  int v17; // [rsp+88h] [rbp+20h] BYREF

  v17 = a4;
  v5 = a5;
  v6 = 0;
  LOBYTE(v17) = 0;
  if ( !a5 || !a1 || !a3 || a2 > 0x22 )
    return 3221225485LL;
  *a5 = 1;
  v9 = 0;
  if ( !a2 )
    return v6;
  for ( i = a1 + 8; ; i += 32LL )
  {
    v11 = *(unsigned __int8 *)(i - 8);
    if ( (unsigned __int8)v11 >= 0x22u )
      break;
    _mm_lfence();
    v12 = *(_QWORD *)(a3 + 8 * v11);
    if ( v12 && *(_BYTE *)(v12 + 1) )
    {
      if ( (unsigned __int8)v11 > 0x16u || (v13 = 4231680, !_bittest(&v13, v11)) )
      {
        *v5 = TraceFilterEngineAllowedByRuleEx2Internal(
                *(_BYTE *)(i - 8),
                *(_QWORD *)i,
                *(unsigned int *)(i - 4),
                0LL,
                a3);
        goto LABEL_19;
      }
      v14 = TraceFilterEngineAllowedByRuleEx2Internal(
              *(_BYTE *)(i - 8),
              *(_QWORD *)i,
              *(unsigned int *)(i - 4),
              &v17,
              a3);
      v15 = TraceFilterEngineAllowedByRuleEx2Internal(v11, *(_QWORD *)(i + 16), *(unsigned int *)(i + 8), 0LL, a3);
      if ( !(_BYTE)v17 )
      {
        if ( !v14 )
          goto LABEL_14;
LABEL_19:
        if ( !*v5 )
          return v6;
        goto LABEL_20;
      }
      if ( v14 )
      {
LABEL_14:
        if ( v15 )
          goto LABEL_19;
      }
      *v5 = 0;
      goto LABEL_19;
    }
LABEL_20:
    if ( ++v9 >= a2 )
      return v6;
  }
  return (unsigned int)-1073741811;
}
