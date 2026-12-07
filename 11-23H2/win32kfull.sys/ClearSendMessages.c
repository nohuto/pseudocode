/*
 * XREFs of ClearSendMessages
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     SetWakeBit
 *     xxxInterSendMsgEx
 */

__int64 ClearSendMessages()
{
  return gsmsList;
}
