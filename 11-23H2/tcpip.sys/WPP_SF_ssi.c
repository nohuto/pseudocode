/*
 * XREFs of WPP_SF_ssi
 * Callers:
 *     IPSecTraceTokens
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 WPP_SF_ssi(__int64 a1, __int64 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // r10
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a5 )
  {
    v5 = "NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v9 = v6 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids,
           17LL,
           a4,
           v9,
           v5,
           v8,
           va,
           8LL,
           0LL);
}
