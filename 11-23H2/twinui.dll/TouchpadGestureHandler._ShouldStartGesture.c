/*
 * XREFs of ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall TouchpadGestureHandler::_ShouldStartGesture(TouchpadGestureHandler *this, int a2, int a3, int a4)
{
  int v5; // ebx
  unsigned int GestureDirection; // edi
  int v7; // r10d
  __int64 v8; // r11
  int v9; // r8d
  unsigned int GestureType; // eax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, int *); // r11
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  GestureDirection = TouchpadGestureHandler::_GetGestureDirection((__int64)this, a2, a3);
  v9 = *(_DWORD *)(v8 + 48);
  if ( ((GestureDirection - 2) & 0xFFFFFFFD) != 0 )
  {
    v5 = v7;
  }
  if ( v9 == -1 )
  {
    GestureType = TouchpadGestureHandler::_GetGestureType(*(_QWORD *)(v8 + 56), a4);
    v13 = v12(v11, GestureType, GestureDirection, &v16);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        291LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v13);
      return 0;
    }
    v9 = v16;
  }
  return (int)abs32(v5) >= v9;
}
