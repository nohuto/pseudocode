/*
 * XREFs of WPP_SF_lSl @ 0x180383E28
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180383050 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_lSl(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
           0x21u,
           &v9,
           4LL,
           v5,
           v7,
           va,
           4LL,
           0LL);
}
