/*
 * XREFs of WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_874ff214a0b646fdadc64ee948f17e8a___
 * Callers:
 *     ?AnimateDismissView@XamlSnapAssistViewHost@@UEAAJXZ
 * Callees:
 *     ??0__abi_FTMWeakRefData@@QEAA@PE$AAVObject@Platform@@W4CallbackContext@2@@Z
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 *     _lambda_874ff214a0b646fdadc64ee948f17e8a_::_lambda_874ff214a0b646fdadc64ee948f17e8a_
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_874ff214a0b646fdadc64ee948f17e8a___(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rdi
  __int64 *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  v7 = a1;
  Platform::Delegate::Delegate((__int64)(a1 + 2));
  *a1 = &WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::`vftable'{for `__abi_IUnknown'};
  a1[1] = &WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::`vftable'{for `Platform::Object'};
  a1[2] = &WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::`vftable';
  __abi_FTMWeakRefData::__abi_FTMWeakRefData((__int64)(a1 + 3));
  v4 = a1 + 5;
  a1[37] = a1 + 5;
  if ( a1 != (_QWORD *)-40LL )
  {
    v5 = lambda_874ff214a0b646fdadc64ee948f17e8a_::_lambda_874ff214a0b646fdadc64ee948f17e8a_((__int64 *)&v7, a2);
    *v4 = &off_180988B90;
    lambda_874ff214a0b646fdadc64ee948f17e8a_::_lambda_874ff214a0b646fdadc64ee948f17e8a_(a1 + 6, v5);
    Platform::WeakReference::InternalRelease((Platform::WeakReference *)v5);
  }
  a1[37] = v4;
  Platform::WeakReference::InternalRelease((Platform::WeakReference *)a2);
  return a1;
}
