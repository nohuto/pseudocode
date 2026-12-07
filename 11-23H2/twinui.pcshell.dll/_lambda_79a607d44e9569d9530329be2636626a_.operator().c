/*
 * XREFs of _lambda_79a607d44e9569d9530329be2636626a_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_79a607d44e9569d9530329be2636626a__void_bool_::_Do_call
 * Callees:
 *     ??$?4U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@$0A@@?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VMinimizeAnimationSystemStateOverride@@H$0A@@std@@YA?AV?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@0@$$QEAH@Z
 *     ??1MinimizeAnimationSystemStateOverride@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?ActivateGestureAction@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@PEBQEAUHWND__@@@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_79a607d44e9569d9530329be2636626a_::operator()(__int64 *a1, char a2)
{
  MinimizeAnimationSystemStateOverride **v4; // rax
  MinimizeAnimationSystemStateOverride *v5; // rsi
  __int64 v6; // r8
  int *v7; // r9
  MinimizeAnimationSystemStateOverride *v8; // rbx
  MinimizeAnimationSystemStateOverride *v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF
  MinimizeAnimationSystemStateOverride *v11; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a2 )
  {
    v10 = 0;
    v4 = (MinimizeAnimationSystemStateOverride **)std::make_unique<MinimizeAnimationSystemStateOverride,int,0>(
                                                    &v11,
                                                    &v10);
    std::unique_ptr<MinimizeAnimationSystemStateOverride>::operator=<std::default_delete<MinimizeAnimationSystemStateOverride>,0>(
      &v9,
      v4);
    v5 = v11;
    if ( v11 )
    {
      MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(v11);
      operator delete(v5);
    }
  }
  MultitaskingViewGestureHandler::ActivateGestureAction(*a1, a2 != 0 ? 3 : 0, 0LL);
  if ( !a2 )
  {
    MultitaskingViewGestureHandler::AnimationComplete(*a1, 0, v6, v7);
  }
  std::unique_ptr<MinimizeAnimationSystemStateOverride>::operator=<std::default_delete<MinimizeAnimationSystemStateOverride>,0>(
    (MinimizeAnimationSystemStateOverride **)(*a1 + 248),
    &v9);
  v8 = v9;
  if ( v9 )
  {
    MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(v9);
    operator delete(v8);
  }
}
