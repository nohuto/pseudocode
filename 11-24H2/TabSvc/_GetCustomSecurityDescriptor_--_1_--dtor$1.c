/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$1 @ 0x1800383A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetCustomSecurityDescriptor_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CSid::~CSid((ATL::CSid *)(a2 + 128));
}
