/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtrArray@VCAccessAce@CDacl@ATL@@@ATL@@QEAA@XZ
 */

void __fastcall GetCustomSecurityDescriptor_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ATL::CAutoPtrArray<ATL::CDacl::CAccessAce>::~CAutoPtrArray<ATL::CDacl::CAccessAce>(*(_QWORD *)(a2 + 64) + 24LL);
}
