/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v5, (__int64)va, 4LL, 0LL);
}
