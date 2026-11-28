/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180278D58
 * Callers:
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x1802C82CC (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x1802C8326 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x1802C834A (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x1802C836E (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x1802C83A4 (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _StartList::BuildConfigList_::_1_::dtor$1 @ 0x1802C83B6 (_StartList--BuildConfigList_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x1802C83C8 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x1802C83DE (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x1802C83F4 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x1802C840A (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x1802C8420 (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x1802C8436 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x1802C844C (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x1802C8462 (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x1802C8478 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x1802C850C (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$1 @ 0x1802C851E (_StartList--GetLogonConfigList_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x1802C8542 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x1802C859C (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2 @ 0x1802C85C0 (_SettingsCopier--DeleteATSettings_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$5 @ 0x1802C85D2 (_StartList--HandleFirstTime_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1802C85E4 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x1802C862C (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x1802C8662 (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x1802C8686 (_StartList--Start_--_1_--dtor$4.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x1802C86AA (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_1802C86AA.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0 @ 0x1802C8716 (_SettingsCopier--DeleteATSettings_--_1_--dtor$0.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x1802C873A (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
