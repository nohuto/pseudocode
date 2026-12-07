/*
 * XREFs of _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ
 */

_BOOL8 __fastcall CAutoPlayDirect::ProcessFolder_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>((void **)(a2 + 40));
}
