/*
 * XREFs of ?HampPkgIsServicingEnabled@@YAEPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 * Callees:
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 */

char __fastcall HampPkgIsServicingEnabled(_RTL_SRWLOCK *a1)
{
  char v2; // bl

  HampPkgAcquireLockShared(a1);
  v2 = BYTE4(a1[42].Ptr) & 1;
  HampPkgReleaseLockShared(a1);
  return v2;
}
