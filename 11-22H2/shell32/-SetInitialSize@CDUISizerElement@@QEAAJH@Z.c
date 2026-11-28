/*
 * XREFs of ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x1805113C0
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180013DF0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x180125550 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1805114B0 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530B20 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::SetInitialSize(CDUISizerElement *this, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806BE030, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
