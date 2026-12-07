/*
 * XREFs of wistd::__function::__func__lambda_c424e79de7feaac8ecac58f22ccae09b__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAutoInvokeInDesktopModePolicyChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 */

__int64 __fastcall wistd::__function::__func__lambda_c424e79de7feaac8ecac58f22ccae09b__void___cdecl_void__::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  return TouchKeyboardExperienceManager::OnAutoInvokeInDesktopModePolicyChanged(
           *(KeyboardHosting::TabTipAdapter ***)(a1 + 8),
           a2,
           a3,
           a4);
}
