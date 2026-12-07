/*
 * XREFs of winrt::Microsoft::UI::GetWindowFromWindowId
 * Callers:
 *     ??0XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     winrt::Microsoft::UI::EnsureInteropImplLoaded_0
 */

__int64 __fastcall winrt::Microsoft::UI::GetWindowFromWindowId(_QWORD *a1)
{
  signed int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  winrt::Microsoft::UI::EnsureInteropImplLoaded_0();
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64 *))qword_18098D6A8)(*a1, &v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4;
}
