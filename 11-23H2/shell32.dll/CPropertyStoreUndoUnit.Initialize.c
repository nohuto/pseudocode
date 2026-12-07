/*
 * XREFs of ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z
 * Callers:
 *     ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 */

HRESULT __fastcall CPropertyStoreUndoUnit::Initialize(CPropertyStoreUndoUnit *this, int a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 56);
  *((_DWORD *)this + 12) = a2;
  ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 7);
  return PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
}
