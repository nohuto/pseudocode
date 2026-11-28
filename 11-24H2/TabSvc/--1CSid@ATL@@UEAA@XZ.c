/*
 * XREFs of ??1CSid@ATL@@UEAA@XZ @ 0x1800160EC
 * Callers:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ @ 0x1800319E8 (--1CAce@CAcl@ATL@@UEAA@XZ.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x180031D30 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180032A8C (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$0 @ 0x180037490 (_ATL--CDacl--Copy_--_1_--dtor$0.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$1 @ 0x1800383A4 (_GetCustomSecurityDescriptor_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1800155CC (--1-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 */

void __fastcall ATL::CSid::~CSid(ATL::CSid *this)
{
  *(_QWORD *)this = &ATL::CSid::`vftable';
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 14);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 13);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 12);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>((_QWORD *)this + 11);
}
