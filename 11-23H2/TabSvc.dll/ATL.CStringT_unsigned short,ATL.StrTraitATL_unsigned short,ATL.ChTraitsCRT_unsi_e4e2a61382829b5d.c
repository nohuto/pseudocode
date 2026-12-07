/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$4
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$5
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$6
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$7
 *     _ATL::CDacl::Copy_::_1_::dtor$15
 *     _ATL::CDacl::Copy_::_1_::dtor$16
 *     _ATL::CDacl::Copy_::_1_::dtor$17
 *     _ATL::CDacl::Copy_::_1_::dtor$18
 *     _ATL::CSid::CSid_::_1_::dtor$0
 *     _ATL::CSid::CSid_::_1_::dtor$0_0
 *     _ATL::CSid::CSid_::_1_::dtor$1
 *     _ATL::CSid::CSid_::_1_::dtor$1_0
 *     _ATL::CSid::CSid_::_1_::dtor$2
 *     _ATL::CSid::CSid_::_1_::dtor$2_0
 *     _ATL::CSid::CSid_::_1_::dtor$3
 *     _ATL::CSid::CSid_::_1_::dtor$3_0
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7
 *     _GetCustomSecurityDescriptor_::_1_::dtor$8
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
