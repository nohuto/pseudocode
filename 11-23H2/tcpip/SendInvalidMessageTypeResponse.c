/*
 * XREFs of SendInvalidMessageTypeResponse @ 0x1C01D2898
 * Callers:
 *     FseProcessDecodedMessage @ 0x1C01DB0F0 (FseProcessDecodedMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01CE86C (FseCreateInvalidMsgTypeMessage.c)
 *     FseSendResponseMessage @ 0x1C01D1F58 (FseSendResponseMessage.c)
 */

int __fastcall SendInvalidMessageTypeResponse(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  int result; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  void *v9; // [rsp+38h] [rbp-10h] BYREF

  v9 = 0LL;
  v8 = 0;
  result = FseCreateInvalidMsgTypeMessage(a2, a3, a3, a4, &v9, &v8);
  if ( result >= 0 )
    return FseSendResponseMessage(a1, a3, a2, 4096, v9, v8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0xBu,
             (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
             result);
  return result;
}
