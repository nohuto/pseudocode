/*
 * XREFs of ?GetPwndFromPointerMsgId@@YAPEAUtagWND@@_K@Z
 * Callers:
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall GetPwndFromPointerMsgId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  v4 = SGDGetUserSessionState(a1, a2, a3);
  if ( (unsigned int)CTouchProcessor::GetPointerMessageInfo(
                       *(_QWORD *)(v4 + 3432),
                       a1,
                       0LL,
                       (__int64)&v6,
                       0LL,
                       0LL,
                       0LL,
                       0LL) )
  {
    return (struct tagWND *)ValidateHwnd(v6);
  }
  else
  {
    return 0LL;
  }
}
