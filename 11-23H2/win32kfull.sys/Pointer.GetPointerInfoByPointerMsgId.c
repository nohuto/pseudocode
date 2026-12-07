/*
 * XREFs of ?GetPointerInfoByPointerMsgId@Pointer@@YAJ_KPEAPEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?GetPointerInfoByPointerId@Pointer@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Pointer::GetPointerInfoByPointerMsgId(Pointer *this, __int64 *a2, const struct tagPOINTER_INFO **a3)
{
  __int64 v4; // rax
  __int64 PointerInfo; // rax
  bool v6; // zf
  __int64 result; // rax

  v4 = SGDGetUserSessionState(this, a2, a3);
  PointerInfo = CTouchProcessor::GetPointerInfo(*(_QWORD *)(v4 + 3432));
  *a2 = PointerInfo;
  v6 = PointerInfo == 0;
  result = 3221225485LL;
  if ( !v6 )
  {
    return 0LL;
  }
  return result;
}
