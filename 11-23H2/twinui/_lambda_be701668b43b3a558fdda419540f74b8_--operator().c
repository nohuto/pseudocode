/*
 * XREFs of _lambda_be701668b43b3a558fdda419540f74b8_::operator() @ 0x1803DBE70
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803DBEE0 (-GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x1803DCD98 (-TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall lambda_be701668b43b3a558fdda419540f74b8_::operator()(
        __int64 **a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 *v3; // rbx
  const struct _GUID *v6; // r8
  int Instance; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a1;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(*a1);
  Instance = TouchpadKeyboardAction_CreateInstance(a2, a3, v6, (void **)v3);
  v8 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      (const char *)(unsigned int)Instance);
  return v8;
}
