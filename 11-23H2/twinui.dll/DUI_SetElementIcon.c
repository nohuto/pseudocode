/*
 * XREFs of ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 * Callers:
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementIcon(__int64 a1, HICON a2)
{
  __int64 Graphic; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx

  Graphic = DirectUI::Value::CreateGraphic((__int64)a2, 0LL, 0LL, 0LL);
  v5 = Graphic;
  if ( Graphic )
  {
    v6 = DirectUI::Element::SetValue(a1, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
    DirectUI::Value::Release(v5);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v6;
}
