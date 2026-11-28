/*
 * XREFs of ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801065B4
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800BA158 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180106490 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     GetLocaleFromCondition @ 0x180178A2A (GetLocaleFromCondition.c)
 *     _lambda_112dde1fbac2ddc266adf516e4372881_::_lambda_invoker_cdecl_ @ 0x1805951D0 (_lambda_112dde1fbac2ddc266adf516e4372881_--_lambda_invoker_cdecl_.c)
 *     EnumShellBrowsers @ 0x180595648 (EnumShellBrowsers.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x180595928 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180595CA8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x180595E2C (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180595EE8 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
