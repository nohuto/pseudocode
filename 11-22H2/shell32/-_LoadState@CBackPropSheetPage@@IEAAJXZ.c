/*
 * XREFs of ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x18061A520
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180618E60 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1806192E0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x18061A1E0 (-_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x18061A3CC (-_LoadIconState@CBackPropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadState(CBackPropSheetPage *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 1364) )
  {
    result = CBackPropSheetPage::_LoadIconState(this);
    if ( (int)result >= 0 )
    {
      result = CBackPropSheetPage::_LoadDesktopOptionsState(this);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 1364) = 1;
    }
  }
  return result;
}
