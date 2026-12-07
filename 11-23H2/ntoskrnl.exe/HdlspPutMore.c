/*
 * XREFs of HdlspPutMore
 * Callers:
 *     HdlspProcessDumpCommand
 * Callees:
 *     __security_check_cookie
 *     HdlspGetLine
 *     HdlspPutString
 *     KeDelayExecutionThread
 */

char __fastcall HdlspPutMore(bool *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  char result; // al
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-20h] BYREF

  Interval.QuadPart = -100000LL;
  v4 = 0;
  HdlspPutString("----Press <Enter> for more----", a2, a3);
  if ( HdlspGetLine(v9, 0xAuLL) )
  {
LABEL_7:
    *a1 = v9[0] == 3;
    do
    {
      result = HdlspGetLine(v9, 0xAuLL);
    }
    while ( result );
  }
  else
  {
    while ( 1 )
    {
      if ( (HeadlessGlobals[6] & 2) == 0 )
      {
        KeDelayExecutionThread(0, 0, &Interval);
        if ( (unsigned int)++v4 > 0x1770 )
        {
          break;
        }
      }
      if ( HdlspGetLine(v9, 0xAuLL) )
      {
        goto LABEL_7;
      }
    }
    result = HdlspPutString("\r\n No input was detected: auto-scrolling was engaged...\r\n", v5, v6);
    *a1 = 0;
  }
  return result;
}
