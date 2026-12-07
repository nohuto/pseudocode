/*
 * XREFs of ?TranslationMinContactCount@?$consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer@UIPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 * Callers:
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer<winrt::Windows::UI::Internal::Input::IPhysicalGestureRecognizer>::TranslationMinContactCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 168LL))(*a1, 3LL);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
