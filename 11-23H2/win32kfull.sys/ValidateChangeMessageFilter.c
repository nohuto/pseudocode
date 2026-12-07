/*
 * XREFs of ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 * Callers:
 *     _ChangeWindowMessageFilter
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateChangeMessageFilter(struct tagPROCESSINFO *a1, int a2)
{
  if ( *((_DWORD *)a1 + 224) <= 0x1000u )
  {
    UserSetLastError(5);
    EtwTraceUIPISystemError((__int64)a1, 0LL, 3LL);
  }
  else
  {
    if ( !HIWORD(a2) )
    {
      return 1LL;
    }
    UserSetLastError(87);
  }
  return 0LL;
}
