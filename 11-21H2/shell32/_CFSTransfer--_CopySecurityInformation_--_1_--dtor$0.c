/*
 * XREFs of _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0 @ 0x1804C96CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFSTransfer::_CopySecurityInformation_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>((void **)(a2 + 40));
}
