/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CSid::CSid_::_1_::dtor$0
 *     _ATL::CSid::CSid_::_1_::dtor$0_0
 *     _ATL::CSid::CSid_::_1_::dtor$1
 *     _ATL::CSid::CSid_::_1_::dtor$1_0
 *     _ATL::CSid::CSid_::_1_::dtor$2
 *     _ATL::CSid::CSid_::_1_::dtor$2_0
 *     _ATL::CSid::CSid_::_1_::dtor$3
 *     _ATL::CSid::CSid_::_1_::dtor$3_0
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0
 *     _AudioDeviceMgr::OnDeviceStateChanged_::_1_::dtor$3
 *     _CAppAudioSessionId::Initialize_::_1_::dtor$3
 *     _CAppAudioSessionId::Initialize_::_1_::dtor$5
 *     _CAppInstanceId::Initialize_::_1_::dtor$2
 *     _CAppInstanceId::Initialize_::_1_::dtor$5
 *     _CAudioSession::GetStreamSwitchId_::_1_::dtor$0
 *     _CAudioSession::GetStreamSwitchId_::_1_::dtor$1
 *     _CAudioSession::GetStreamSwitchId_::_1_::dtor$2
 *     _CAudioSession::GetStreamSwitchId_::_1_::dtor$3
 *     _CAudioSession::GetStreamSwitchId_::_1_::dtor$4
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$0
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$1
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$2
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$3
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$4
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$5
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$6
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$7
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$8
 *     _CAudioSession::ParseStreamSwitchId_::_1_::dtor$9
 *     _CAudioSessionInstanceId::CalculateStaticId_::_1_::dtor$0
 *     _CAudioSessionInstanceId::CalculateStaticId_::_1_::dtor$1
 *     _CAudioSessionInstanceId::CalculateStaticId_::_1_::dtor$2
 *     _CAudioSessionInstanceId::CAudioSessionInstanceId_::_1_::dtor$5
 *     _CAudioSessionInstanceId::CAudioSessionInstanceId_::_1_::dtor$6
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$0_0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$1
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$1_0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$2
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$3
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$3_0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$4
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$4_0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$5
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$5_0
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$6
 *     _CAudioSessionInstanceId::Initialize_::_1_::dtor$7
 *     _CAudioSessionInstanceId::ToPersistedString_::_1_::dtor$0
 *     _CAudioSessionInstanceId::ToPersistedString_::_1_::dtor$1
 *     _CAudioSessionInstanceId::ToStreamSwitchString_::_1_::dtor$0
 *     _CAudioSessionInstanceId::ToStreamSwitchString_::_1_::dtor$1
 *     _COnDeviceWorkItem::COnDeviceWorkItem_::_1_::dtor$0
 *     _CVADServer::InitializePolicy_::_1_::dtor$0
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
