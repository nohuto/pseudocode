/*
 * XREFs of HdlspBugCheckProcessing
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __security_check_cookie
 *     _stricmp
 *     HalReturnToFirmware
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspSendStringAtBaud
 *     KeStallExecutionProcessor
 */

char HdlspBugCheckProcessing()
{
  char result; // al
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  char Str1[80]; // [rsp+20h] [rbp-68h] BYREF

  result = HdlspGetLine(Str1, 0x50uLL);
  if ( result )
  {
    if ( !stricmp(Str1, "?") || !stricmp(Str1, "help") )
    {
      HdlspSendStringAtBaud("\r\n", v1, v2);
      HdlspSendStringAtBaud("d        Display all log entries, paging is on.\r\n", v9, v10);
      HdlspSendStringAtBaud("help     Display this list.\r\n", v11, v12);
      HdlspSendStringAtBaud("restart  Restart the system immediately.\r\n", v13, v14);
      HdlspSendStringAtBaud("?        Display this list.\r\n", v15, v16);
      v8 = "\r\n";
    }
    else
    {
      if ( !stricmp(Str1, "d") )
      {
        HdlspProcessDumpCommand(1);
        return HdlspSendStringAtBaud("\n\r!SAC>", v3, v4);
      }
      if ( !stricmp(Str1, "restart") )
      {
        v7 = 10LL;
        do
        {
          KeStallExecutionProcessor(0x186A0u);
          --v7;
        }
        while ( v7 );
        HalReturnToFirmware(3);
      }
      v8 = "Type ? or Help for a list of commands.\r\n";
    }
    HdlspSendStringAtBaud(v8, v5, v6);
    return HdlspSendStringAtBaud("\n\r!SAC>", v3, v4);
  }
  return result;
}
