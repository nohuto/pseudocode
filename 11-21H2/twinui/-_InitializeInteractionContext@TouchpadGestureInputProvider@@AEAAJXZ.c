/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x18002F594
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18002F448 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E0120 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(
        TouchpadGestureInputProvider *this,
        __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  char v6; // di
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  int v13; // [rsp+58h] [rbp+28h] BYREF
  int v14; // [rsp+5Ch] [rbp+2Ch]

  v3 = *((_QWORD *)this + 5);
  v12 = v3;
  *((_QWORD *)this + 5) = 0LL;
  if ( !v3 )
  {
    v4 = CreateInteractionContext(&v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    v3 = v12;
  }
  v6 = 1;
  if ( v3 )
  {
    v7 = ResetInteractionContext(v3, a2);
    v5 = v7;
    if ( v7 < 0 )
    {
      v10 = 249LL;
      goto LABEL_21;
    }
    v3 = v12;
  }
  v7 = RegisterOutputCallbackInteractionContext(
         v3,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 252LL;
  }
  else
  {
    v13 = 1;
    v14 = 7;
    v7 = SetInteractionConfigurationInteractionContext(v12, 1LL, &v13);
    v5 = v7;
    if ( v7 < 0 )
    {
      v10 = 260LL;
    }
    else
    {
      v7 = SetPropertyInteractionContext(v12, 3LL);
      v5 = v7;
      if ( v7 < 0 )
      {
        v10 = 263LL;
      }
      else
      {
        v7 = SetPropertyInteractionContext(v12, 1LL);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v8 = v12;
          *((_QWORD *)this + 5) = v12;
          v6 = 0;
          v5 = 0;
          goto LABEL_12;
        }
        v10 = 266LL;
      }
    }
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v7);
  v8 = v12;
LABEL_12:
  if ( v6 )
    DestroyInteractionContext(v8);
  return v5;
}
