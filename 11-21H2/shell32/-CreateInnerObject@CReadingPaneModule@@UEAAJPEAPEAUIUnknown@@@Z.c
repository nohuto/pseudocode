/*
 * XREFs of ?CreateInnerObject@CReadingPaneModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18004CEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadingPaneModule::CreateInnerObject(CReadingPaneModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CReadingPaneModuleInner,&unsigned short const near * const g_szReadingPaneModuleInner>((void **)a2);
}
