/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800714E0
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180071364 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE668 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___ @ 0x1803DE638 (wil--details--ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___--_ScopeExitFn__lambda_f335.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(
        TouchpadGestureInputProvider *this,
        __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  __int64 *v9; // [rsp+20h] [rbp-10h] BYREF
  char v10; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v12; // [rsp+40h] [rbp+10h] BYREF
  int v13; // [rsp+48h] [rbp+18h] BYREF
  int v14; // [rsp+4Ch] [rbp+1Ch]

  v3 = *((_QWORD *)this + 5);
  v12 = v3;
  *((_QWORD *)this + 5) = 0LL;
  if ( v3 )
  {
LABEL_4:
    v9 = &v12;
    v10 = 1;
    if ( v3 )
    {
      v6 = ResetInteractionContext(v3, a2);
      v5 = v6;
      if ( v6 < 0 )
      {
        v8 = 249LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v6);
        wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___(&v9);
        return v5;
      }
      v3 = v12;
    }
    v6 = RegisterOutputCallbackInteractionContext(
           v3,
           TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
           this);
    v5 = v6;
    if ( v6 < 0 )
    {
      v8 = 252LL;
    }
    else
    {
      v13 = 1;
      v14 = 7;
      v6 = SetInteractionConfigurationInteractionContext(v12, 1LL, &v13);
      v5 = v6;
      if ( v6 < 0 )
      {
        v8 = 260LL;
      }
      else
      {
        v6 = SetPropertyInteractionContext(v12, 3LL);
        v5 = v6;
        if ( v6 < 0 )
        {
          v8 = 263LL;
        }
        else
        {
          v6 = SetPropertyInteractionContext(v12, 1LL);
          v5 = v6;
          if ( v6 >= 0 )
          {
            *((_QWORD *)this + 5) = v12;
            return 0LL;
          }
          v8 = 266LL;
        }
      }
    }
    goto LABEL_14;
  }
  v4 = CreateInteractionContext(&v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v3 = v12;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEF,
    (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
