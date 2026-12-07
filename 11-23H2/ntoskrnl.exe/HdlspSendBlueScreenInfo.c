/*
 * XREFs of HdlspSendBlueScreenInfo
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __security_check_cookie
 *     HdlspSendStringAtBaud
 *     sprintf_s
 */

char __fastcall HdlspSendBlueScreenInfo(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  KSPIN_LOCK i; // rbx
  char DstBuf[160]; // [rsp+20h] [rbp-B8h] BYREF

  HdlspSendStringAtBaud("\a\a\a<?xml>\a<BP>", a2, a3);
  HdlspSendStringAtBaud("\r\n<INSTANCE CLASSNAME=\"BLUESCREEN\">", v4, v5);
  sprintf_s(DstBuf, 0xA0uLL, "\r\n<PROPERTY NAME=\"STOPCODE\" TYPE=\"string\"><VALUE>\"0x%0X\"</VALUE></PROPERTY>", a1);
  HdlspSendStringAtBaud(DstBuf, v6, v7);
  for ( i = HeadlessGlobals[5]; i; i = *(_QWORD *)(i + 16) )
  {
    HdlspSendStringAtBaud(*(_BYTE **)(i + 8), v8, v9);
  }
  return HdlspSendStringAtBaud("\r\n</INSTANCE>\r\n</BP>\a", v8, v9);
}
