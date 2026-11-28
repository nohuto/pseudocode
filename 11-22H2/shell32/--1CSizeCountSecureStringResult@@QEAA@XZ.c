/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x180252798
 * Callers:
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0 @ 0x180253631 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1 @ 0x18025363D (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$1.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2 @ 0x180253649 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$2.c)
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0 @ 0x18025386E (_CRunAsNewUser--s_UnpackCredsFromBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x180252EE8 (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 */

void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}
