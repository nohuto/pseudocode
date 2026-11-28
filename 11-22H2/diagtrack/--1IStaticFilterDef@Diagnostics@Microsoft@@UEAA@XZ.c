/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F0BD0
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x18034C89C (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _std::_Ref_count_obj2_Microsoft::Diagnostics::ServiceStatusFilterDef_::_Ref_count_obj2_Microsoft::Diagnostics::ServiceStatusFilterDef____::_1_::dtor$0 @ 0x18036239A (_std--_Ref_count_obj2_Microsoft--Diagnostics--ServiceStatusFilterDef_--_Ref_count_obj2_Microsoft.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IStaticFilterDef *)((char *)this + 24));
}
