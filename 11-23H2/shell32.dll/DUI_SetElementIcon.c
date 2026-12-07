/*
 * XREFs of ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 * Callers:
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementIcon(__int64 a1, __int64 a2, int a3)
{
  HICON v3; // rbx
  __int64 v5; // rcx
  __int64 Graphic; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebx

  v3 = (HICON)a2;
  v5 = a2;
  LOBYTE(a2) = a3 == 1;
  Graphic = DirectUI::Value::CreateGraphic(v5, a2, 0LL, 0LL);
  v7 = Graphic;
  if ( Graphic )
  {
    v8 = DirectUI::Element::SetValue(a1, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
    DirectUI::Value::Release(v7);
  }
  else
  {
    DestroyIcon(v3);
    return (unsigned int)-2147024882;
  }
  return v8;
}
