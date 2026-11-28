/*
 * XREFs of ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009FDAC
 * Callers:
 *     UnlockReturn @ 0x14008544C (UnlockReturn.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009FCFC (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002A2C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400059B4 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C43C (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseContext @ 0x14001FF24 (WluiReleaseContext.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CleanupUnlock(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rdx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  *((_DWORD *)a1 + 13) = 0;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 15) = 0;
  *((_DWORD *)a1 + 12) = 0;
  CSession::ResetAutoLock(*((_QWORD *)a1 + 2), 4, -1);
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 288LL) = -1;
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 5);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *((_QWORD *)a1 + 5) = 0LL;
  }
  if ( !(unsigned int)IsNoLogonUIMode(a1, v2) )
    WluiReleaseContext();
  CGlobalStore::FreeCredentialContext(*(_QWORD *)a1, 0LL);
  CGlobalStore::FreeCredentialContext(*(_QWORD *)a1, 1LL);
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)a1);
}
