/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAcl@ATL@@UEAA@XZ
 */

void __fastcall GetCustomSecurityDescriptor_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CAcl::~CAcl(*(void ***)(a2 + 64));
}
