/*
 * XREFs of ?THREAD_CODEPAGE@@YAGXZ
 * Callers:
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     SfnIMECONTROL
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 THREAD_CODEPAGE(void)
{
  return *(unsigned __int16 *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488) + 152LL);
}
