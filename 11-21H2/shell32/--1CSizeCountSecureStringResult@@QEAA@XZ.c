/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x1801F14C8
 * Callers:
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0 @ 0x1801F23A1 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1 @ 0x1801F23AD (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$1.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2 @ 0x1801F23B9 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$2.c)
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0 @ 0x1801F25D9 (_CRunAsNewUser--s_UnpackCredsFromBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x1801F1C58 (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 */

void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}
