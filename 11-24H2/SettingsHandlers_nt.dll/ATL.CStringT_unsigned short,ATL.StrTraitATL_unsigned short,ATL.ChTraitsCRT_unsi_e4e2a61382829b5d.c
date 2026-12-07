/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _Accommodation::Accommodation_::_1_::dtor$1
 *     _Accommodation::Accommodation_::_1_::dtor$2
 *     _Accommodation::Accommodation_::_1_::dtor$3
 *     _Accommodation::Accommodation_::_1_::dtor$4
 *     _Accommodation::Accommodation_::_1_::dtor$5
 *     _Accommodation::Accommodation_::_1_::dtor$6
 *     _Accommodation::Accommodation_::_1_::dtor$7
 *     _Accommodation::Accommodation_::_1_::dtor$8
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1
 *     _CATUtils::SessionKeyString_::_1_::dtor$0
 *     _GetInboxATAutoStart_::_1_::dtor$0
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0
 *     _SetInboxATAutoStart_::_1_::dtor$0
 *     _SetInboxATAutoStart_::_1_::dtor$3
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2
 *     _StartList::BuildConfigList_::_1_::dtor$1
 *     _StartList::GetLogonConfigList_::_1_::dtor$1
 *     _StartList::HandleFirstTime_::_1_::dtor$3
 *     _StartList::HandleFirstTime_::_1_::dtor$5
 *     _StartList::LoadSettings_::_1_::dtor$3
 *     _StartList::LoadSettings_::_1_::dtor$4
 *     _StartList::LoadSettings_::_1_::dtor$7
 *     _StartList::SaveSessionKey_::_1_::dtor$4
 *     _StartList::SaveSessionKey_::_1_::dtor$5
 *     _StartList::SaveSettings_::_1_::dtor$2
 *     _StartList::Start_::_1_::dtor$4
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
