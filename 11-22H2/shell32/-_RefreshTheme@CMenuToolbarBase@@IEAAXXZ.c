/*
 * XREFs of ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180049AA8
 * Callers:
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180046980 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180046D30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x180049A4C (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_RefreshTheme(CMenuToolbarBase *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
  *((_QWORD *)this + 13) = OpenThemeData(*((HWND *)this + 2), L"MenuBand");
}
