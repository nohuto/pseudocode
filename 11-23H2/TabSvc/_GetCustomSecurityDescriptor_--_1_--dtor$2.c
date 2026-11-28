/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$2 @ 0x180013970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetCustomSecurityDescriptor_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CAcl::~CAcl(*(ATL::CAcl **)(a2 + 64));
}
