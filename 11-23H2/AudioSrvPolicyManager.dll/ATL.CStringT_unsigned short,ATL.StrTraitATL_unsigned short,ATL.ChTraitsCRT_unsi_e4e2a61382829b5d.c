/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _ApplicationSpecificEndpointInfo::DoesStringRepresentAPositiveNumber_::_1_::dtor$0
 *     _ApplicationSpecificEndpointInfo::ReadEndpointDataFromKey_::_1_::dtor$0
 *     _ApplicationSpecificEndpointInfo::ReadEndpointDataFromKey_::_1_::dtor$1
 *     _ATL::CSid::CSid_::_1_::dtor$0
 *     _ATL::CSid::CSid_::_1_::dtor$0_0
 *     _ATL::CSid::CSid_::_1_::dtor$1
 *     _ATL::CSid::CSid_::_1_::dtor$1_0
 *     _ATL::CSid::CSid_::_1_::dtor$2
 *     _ATL::CSid::CSid_::_1_::dtor$2_0
 *     _ATL::CSid::CSid_::_1_::dtor$3
 *     _ATL::CSid::CSid_::_1_::dtor$3_0
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::FormatV_::_1_::dtor$0
 *     _OpenSessionKey_::_1_::dtor$5
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
