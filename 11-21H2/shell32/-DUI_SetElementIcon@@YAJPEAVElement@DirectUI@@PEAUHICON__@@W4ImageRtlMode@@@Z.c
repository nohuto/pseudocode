/*
 * XREFs of ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180036B38
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18002FC7C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C33AC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180177EE0 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1803968C4 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1803D1568 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18049D738 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementIcon(DirectUI::Element *a1, HICON a2, int a3)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v6; // rdi
  unsigned int v7; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, a3 == 1, 0, 0);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v7;
}
