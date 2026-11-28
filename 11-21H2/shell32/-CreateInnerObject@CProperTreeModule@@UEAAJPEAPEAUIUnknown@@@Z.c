/*
 * XREFs of ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800AE680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModule::CreateInnerObject(CProperTreeModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const near * const g_szProperTreeModuleInner>((void **)a2);
}
