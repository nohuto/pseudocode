/*
 * XREFs of ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x180366C2C
 * Callers:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803667E4 (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 * Callees:
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18036666C (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@UIPopupBase@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupBase@@@Z @ 0x1803666A4 (--4-$ComPtr@UIPopupBase@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupBase@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F41B4 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

void __fastcall SettingsButton::_InitItem(
        SettingsButton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  int v8; // eax

  Microsoft::WRL::ComPtr<IPopupBase>::operator=((__int64 *)this + 46, (__int64)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 47, (volatile signed __int32 *)a5);
  if ( DUI_SetDescendentElementText(this, L"eSettingsButtonText", a2, 0LL) >= 0 )
  {
    DirectUI::Element::SetAccName(this, a2);
    if ( v8 >= 0 )
    {
      if ( a3 )
        DirectUI::Element::SetID(this, a3);
    }
  }
}
