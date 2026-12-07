/*
 * XREFs of ?_UpdateAccentBackground@CAccent@@IEAAXK@Z
 * Callers:
 *     ?EndTransition@CAccent@@QEAAJXZ
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 */

void __fastcall CAccent::_UpdateAccentBackground(CAccent *this, unsigned int a2)
{
  if ( CAccent::s_clrCurrentAccentBackground != a2 )
  {
    CAccent::s_clrCurrentAccentBackground = a2;
    if ( !CAccent::_AnyTransparentBackground(this) )
    {
      CWindowList::RecreateDesktopWindowReplacementForDesktops(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance
                                                               + 54));
    }
  }
}
