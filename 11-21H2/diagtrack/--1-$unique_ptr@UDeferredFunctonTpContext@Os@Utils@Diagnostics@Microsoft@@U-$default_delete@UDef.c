/*
 * XREFs of ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180175878
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800F0B94 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AD698 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor$1 @ 0x180314AFD (_Microsoft--Diagnostics--Utils--Os--DelayedLambdaExecution_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$9 @ 0x18031CAAA (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$10 @ 0x18031CAC3 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$10.c)
 * Callees:
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1800F0480 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(
        Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **a1)
{
  if ( *a1 )
    std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()((__int64)a1, *a1);
}
