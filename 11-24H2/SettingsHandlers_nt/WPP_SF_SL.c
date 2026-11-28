/*
 * XREFs of WPP_SF_SL @ 0x18027A5A4
 * Callers:
 *     ??1_Trace@@QEAA@XZ @ 0x180278D6C (--1_Trace@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SL(TRACEHANDLE a1, __int64 a2, __int64 a3, const HSTRING__ *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)a4 + v4) );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = &stru_18036ECB0;
  return TraceMessage(a1, 0x2Bu, &WPP_4fe2a7da30c630366b37eac893510770_Traceguids, 0xBu, a4, v5, va, 4LL, 0LL);
}
