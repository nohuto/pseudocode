/*
 * XREFs of MIDL_user_free @ 0x1C0270630
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01CE704 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01CE86C (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01CEA0C (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01CEBDC (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01CED18 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01CF184 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01D1218 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
