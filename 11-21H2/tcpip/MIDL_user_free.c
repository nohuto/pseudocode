/*
 * XREFs of MIDL_user_free @ 0x1C0265390
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01C5104 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01C526C (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01C540C (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01C55DC (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01C5714 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01C5B7C (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01C7C58 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
