/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x180252728
 * Callers:
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0 @ 0x1802535C1 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1 @ 0x1802535CD (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$1.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2 @ 0x1802535D9 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$2.c)
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0 @ 0x1802537FE (_CRunAsNewUser--s_UnpackCredsFromBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x180252E78 (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 */

void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}
