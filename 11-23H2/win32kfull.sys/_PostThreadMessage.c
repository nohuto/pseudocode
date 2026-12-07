/*
 * XREFs of _PostThreadMessage
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?EndShutdown@@YAXJ@Z
 *     EditionPostInertiaMessage
 *     xxxProcessEventMessage
 *     xxxSysCommand
 *     zzzCancelJournalling
 * Callees:
 *     _PostThreadMessageEx
 */

__int64 __fastcall PostThreadMessage(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  struct tagINPUT_MESSAGE_SOURCE v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[0] = 0LL;
  SetUnavailableInputSource((__int64)v9);
  return PostThreadMessageEx(a1, a2, a3, a4, v9);
}
