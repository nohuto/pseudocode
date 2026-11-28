/*
 * XREFs of ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x18047D340
 * Callers:
 *     ?OnDPIChanged@CPropertyControlBase@@UEAAJXZ @ 0x180172180 (-OnDPIChanged@CPropertyControlBase@@UEAAJXZ.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047D870 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::_OnBaseThemeChanged(CPropertyControlBase *this, HWND a2)
{
  void *v4; // rcx
  HTHEME v5; // rax
  void *v6; // rcx

  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
    CloseThemeData(v4);
  v5 = OpenThemeData(a2, L"Edit");
  v6 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 20) = v5;
  if ( v6 )
    CloseThemeData(v6);
  *((_QWORD *)this + 21) = OpenThemeData(a2, L"Tooltip");
}
