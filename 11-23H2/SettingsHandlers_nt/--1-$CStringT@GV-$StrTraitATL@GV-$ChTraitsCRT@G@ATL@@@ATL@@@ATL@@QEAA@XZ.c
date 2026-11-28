/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18022631C
 * Callers:
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x180277F42 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x180277F9C (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x180277FC0 (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x180278032 (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x180278068 (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _StartList::BuildConfigList_::_1_::dtor$1 @ 0x18027807A (_StartList--BuildConfigList_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$0 @ 0x1802780B0 (_Accommodation--Accommodation_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x1802780C2 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x1802780D8 (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x1802780EE (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x180278104 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x18027811A (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x180278130 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x180278146 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x18027815C (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x180278172 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$6 @ 0x180278206 (_StartList--LoadSettings_--_1_--dtor$6.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$1 @ 0x180278218 (_StartList--GetLogonConfigList_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x18027823C (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x180278296 (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$4 @ 0x1802782BA (_StartList--HandleFirstTime_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1802782CC (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x180278302 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x180278314 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x18027834A (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x180278380 (_StartList--Start_--_1_--dtor$4.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x180278392 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_180278392.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x1802783B6 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
