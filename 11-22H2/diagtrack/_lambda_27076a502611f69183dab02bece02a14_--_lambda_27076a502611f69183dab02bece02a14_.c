/*
 * XREFs of _lambda_27076a502611f69183dab02bece02a14_::_lambda_27076a502611f69183dab02bece02a14_ @ 0x1801DE5F0
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DFDD0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall lambda_27076a502611f69183dab02bece02a14_::_lambda_27076a502611f69183dab02bece02a14_(
        _OWORD *a1,
        _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0

  result = a1;
  v3 = a2[1];
  *a1 = *a2;
  v4 = a2[2];
  a1[1] = v3;
  a1[2] = v4;
  return result;
}
