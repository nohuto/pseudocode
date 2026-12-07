/*
 * XREFs of _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ
 */

_BOOL8 __fastcall CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>((void **)(a2 + 256));
}
