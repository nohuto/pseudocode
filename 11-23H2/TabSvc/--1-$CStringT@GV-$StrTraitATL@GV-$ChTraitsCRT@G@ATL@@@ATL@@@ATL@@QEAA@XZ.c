/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180020F1C
 * Callers:
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$4 @ 0x180013800 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$4.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$5 @ 0x180013820 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$5.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$6 @ 0x180013840 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$6.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$7 @ 0x180013860 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$7.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x1800138B0 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x1800138D0 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x1800138F0 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x180013910 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5 @ 0x1800139B0 (_GetCustomSecurityDescriptor_--_1_--dtor$5.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6 @ 0x1800139D0 (_GetCustomSecurityDescriptor_--_1_--dtor$6.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7 @ 0x1800139F0 (_GetCustomSecurityDescriptor_--_1_--dtor$7.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$8 @ 0x180013A10 (_GetCustomSecurityDescriptor_--_1_--dtor$8.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$15 @ 0x180013AB0 (_ATL--CDacl--Copy_--_1_--dtor$15.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$16 @ 0x180013AD0 (_ATL--CDacl--Copy_--_1_--dtor$16.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$17 @ 0x180013AF0 (_ATL--CDacl--Copy_--_1_--dtor$17.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$18 @ 0x180013B10 (_ATL--CDacl--Copy_--_1_--dtor$18.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x180020E84 (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x180020E94 (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x180020EA4 (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x180020EB4 (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
