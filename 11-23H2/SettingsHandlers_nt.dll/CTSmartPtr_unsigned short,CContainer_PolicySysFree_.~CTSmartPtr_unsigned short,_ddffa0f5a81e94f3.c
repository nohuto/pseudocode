/*
 * XREFs of ??1?$CTSmartPtr@GVCContainer_PolicySysFree@@@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride_::_1_::dtor$1
 *     _SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride_::_1_::dtor$3
 * Callees:
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ
 */

void __fastcall CTSmartPtr<unsigned short,CContainer_PolicySysFree>::~CTSmartPtr<unsigned short,CContainer_PolicySysFree>(
        OLECHAR **a1)
{
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(a1);
}
