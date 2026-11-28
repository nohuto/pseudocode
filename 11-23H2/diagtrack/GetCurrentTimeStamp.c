/*
 * XREFs of GetCurrentTimeStamp @ 0x1802E0864
 * Callers:
 *     SetFileTimeStamp @ 0x1802E0BF0 (SetFileTimeStamp.c)
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ConvertSystemTimeToDosTime @ 0x1802E147C (ConvertSystemTimeToDosTime.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 */

__int64 __fastcall GetCurrentTimeStamp(_WORD *a1, _WORD *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r10d
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
    *a1 = 0;
  if ( a2 )
    *a2 = 0;
  if ( !a1 || !a2 )
  {
    v5 = 2147942487LL;
    goto LABEL_11;
  }
  GetLocalTime(&SystemTime);
  v4 = ConvertSystemTimeToDosTime(&SystemTime, a1, a2);
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
LABEL_11:
    LogErrorFxn(a1, v5);
    return v6;
  }
  return 0;
}
