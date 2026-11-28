/*
 * XREFs of MIDL_user_free @ 0x1C026F5E0
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01CD854 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01CD9BC (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01CDB5C (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01CDD2C (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01CDE68 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01CE2D4 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01D0368 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
