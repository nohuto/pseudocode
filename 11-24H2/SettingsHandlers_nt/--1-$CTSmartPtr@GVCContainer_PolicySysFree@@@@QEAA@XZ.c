/*
 * XREFs of ??1?$CTSmartPtr@GVCContainer_PolicySysFree@@@@QEAA@XZ @ 0x1800FEB7C
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride_::_1_::dtor$1 @ 0x1802BC71B (_SystemSettings--DataModel--CDirectAccessListener--_SetMultisiteOverride_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride_::_1_::dtor$3 @ 0x1802BC72D (_SystemSettings--DataModel--CDirectAccessListener--_SetMultisiteOverride_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1800FF28C (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ.c)
 */

__int64 CTSmartPtr<unsigned short,CContainer_PolicySysFree>::~CTSmartPtr<unsigned short,CContainer_PolicySysFree>()
{
  return CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release();
}
