/*
 * XREFs of ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ
 * Callers:
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 *     _lambda_112dde1fbac2ddc266adf516e4372881_::_lambda_invoker_cdecl_
 *     EnumShellBrowsers
 *     GetLocaleFromCondition
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
