/*
 * XREFs of ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::SetInitialSize(CDUISizerElement *this, unsigned int a2)
{
  __int64 Int; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  Int = DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue((__int64)this, (__int64)&off_1806C2DE0, 1LL, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
