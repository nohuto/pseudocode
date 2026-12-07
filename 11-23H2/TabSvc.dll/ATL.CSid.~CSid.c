/*
 * XREFs of ??1CSid@ATL@@UEAA@XZ
 * Callers:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ
 *     ??_GCSid@ATL@@UEAAPEAXI@Z
 *     _ATL::CDacl::Copy_::_1_::dtor$0
 *     _GetCustomSecurityDescriptor_::_1_::dtor$1
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall ATL::CSid::~CSid(ATL::CSid *this)
{
  *(_QWORD *)this = &ATL::CSid::`vftable';
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 14) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 13) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 12) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 11) - 24LL));
}
