/*
 * XREFs of ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180164128
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180097728 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AF620 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor$1 @ 0x180353F75 (_Microsoft--Diagnostics--Utils--Os--DelayedLambdaExecution_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$9 @ 0x180358F49 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$10 @ 0x180358F62 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$10.c)
 * Callees:
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x180097518 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(
        Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **a1)
{
  if ( *a1 )
    std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()((__int64)a1, *a1);
}
