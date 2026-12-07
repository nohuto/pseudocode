/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(
        TouchpadGestureInputProvider *this,
        __int64 a2)
{
  __int64 v3; // rcx
  int InteractionContext; // eax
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
          v8,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v6);
        wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___((__int64)&v9);
        return v5;
      }
      v3 = v12;
    }
    v6 = RegisterOutputCallbackInteractionContext(
           v3,
           (__int64)TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
           (__int64)this);
    v5 = v6;
    if ( v6 < 0 )
    {
      v8 = 252LL;
    }
    else
    {
      v13 = 1;
      v14 = 7;
      v6 = SetInteractionConfigurationInteractionContext(v12, 1LL, (__int64)&v13);
      v5 = v6;
      if ( v6 < 0 )
      {
        v8 = 260LL;
      }
      else
      {
        v6 = SetPropertyInteractionContext(v12, 3LL, 0LL);
        v5 = v6;
        if ( v6 < 0 )
        {
          v8 = 263LL;
        }
        else
        {
          v6 = SetPropertyInteractionContext(v12, 1LL, 0LL);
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
  InteractionContext = CreateInteractionContext((__int64)&v12);
  v5 = InteractionContext;
  if ( InteractionContext >= 0 )
  {
    v3 = v12;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    239LL,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)InteractionContext);
  return v5;
}
