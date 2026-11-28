/*
 * XREFs of ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x1802E545C
 * Callers:
 *     ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x1802E5494 (-Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x1802E573C (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 */

HRESULT __fastcall CPropertyStoreUndoUnit::Initialize(CPropertyStoreUndoUnit *this, int a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 56);
  *((_DWORD *)this + 12) = a2;
  ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 7);
  return PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
}
