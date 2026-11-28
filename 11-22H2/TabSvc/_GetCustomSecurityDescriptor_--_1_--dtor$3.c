/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$3 @ 0x1800116E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCustomSecurityDescriptor_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtrArray<ATL::CDacl::CAccessAce>::~CAutoPtrArray<ATL::CDacl::CAccessAce>(*(_QWORD *)(a2 + 64) + 24LL);
}
