/*
 * XREFs of ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1801CC4A0
 * Callers:
 *     ?SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z @ 0x1801697A0 (-SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z.c)
 *     ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x180406C00 (-SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x1801CC50A (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18050B5AC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetFont(CPropertyControlBase *this, HFONT a2)
{
  HWND v4; // rcx

  if ( a2 != *((HFONT *)this + 20) )
  {
    v4 = (HWND)*((_QWORD *)this + 7);
    if ( v4 )
      SendMessageW(v4, 0x30u, (WPARAM)a2, 0LL);
    CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)((char *)this - 64), a2);
    if ( (*((_BYTE *)this + 140) & 2) != 0 )
      CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)((char *)this - 64));
  }
  return 0LL;
}
