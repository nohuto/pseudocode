/*
 * XREFs of ??1?$CAutoPtrList@VPhoneTopologyWorkItem@@@ATL@@QEAA@XZ
 * Callers:
 *     _PhoneTopology::PhoneTopology_::_1_::dtor$3
 * Callees:
 *     ?RemoveAll@?$CAtlList@V?$CAutoPtr@VPhoneTopologyWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VPhoneTopologyWorkItem@@@2@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAutoPtrList<PhoneTopologyWorkItem>::~CAutoPtrList<PhoneTopologyWorkItem>(__int64 *a1)
{
  ATL::CAtlList<ATL::CAutoPtr<PhoneTopologyWorkItem>,ATL::CAutoPtrElementTraits<PhoneTopologyWorkItem>>::RemoveAll(a1);
}
