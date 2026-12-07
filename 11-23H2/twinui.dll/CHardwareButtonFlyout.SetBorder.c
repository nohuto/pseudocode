/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ
 */

void __fastcall CHardwareButtonFlyout::SetBorder(CHardwareButtonFlyout *this)
{
  unsigned int v2; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 10) )
  {
    if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast(this) )
    {
      LODWORD(v3) = 2;
      v2 = CImmersiveColor::GetColor(0x196u) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(*((_QWORD *)this + 10), 2LL, 2LL, 2LL, v3);
      DirectUI::Element::SetBorderColor(*((_QWORD *)this + 10), v2);
    }
    else
    {
      LODWORD(v3) = 0;
      DirectUI::Element::SetBorderThickness(*((_QWORD *)this + 10), 0LL, 0LL, 0LL, v3);
    }
  }
}
