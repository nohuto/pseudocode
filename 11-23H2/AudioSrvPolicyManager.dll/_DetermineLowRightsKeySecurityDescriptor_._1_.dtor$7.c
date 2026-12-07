/*
 * XREFs of _DetermineLowRightsKeySecurityDescriptor_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtrArray@VCAccessAce@CDacl@ATL@@@ATL@@QEAA@XZ
 */

void __fastcall DetermineLowRightsKeySecurityDescriptor_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  ATL::CAutoPtrArray<ATL::CDacl::CAccessAce>::~CAutoPtrArray<ATL::CDacl::CAccessAce>(a2 + 160);
}
