/*
 * XREFs of WsSendReplyMessage @ 0x1800AAA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WsSendReplyMessage(
        WS_CHANNEL *channel,
        WS_MESSAGE *replyMessage,
        const WS_MESSAGE_DESCRIPTION *replyMessageDescription,
        WS_WRITE_OPTION writeOption,
        const void *replyBodyValue,
        ULONG replyBodyValueSize,
        WS_MESSAGE *requestMessage,
        const WS_ASYNC_CONTEXT *asyncContext,
        WS_ERROR *error)
{
  return 1285;
}
