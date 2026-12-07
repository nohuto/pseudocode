/*
 * XREFs of MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_InitCoro$2
 * Callers:
 *     ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 * Callees:
 *     _MultitaskingViewGestureHandler::InitiateSwipeDownAsync_::_15_::_parameters_::_parameters_
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall MultitaskingViewGestureHandler::InitiateSwipeDownAsync__InitCoro_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v7; // r10
  _BYTE *v8; // r11

  MultitaskingViewGestureHandler::InitiateSwipeDownAsync_::_15_::_parameters_::_parameters_(
    (_QWORD *)(a2 + 170),
    a6,
    a4,
    a5);
  *(_QWORD *)a2 = MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *v7 != 0 ? 2 : 65538;
  *v8 = 0;
  *(_BYTE *)(a2 + 169) = 0;
  MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1((char *)a2);
}
