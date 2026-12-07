/*
 * XREFs of ?HampActivityPropertiesInitialize@@YAXPEBG0PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 * Callers:
 *     ?HampDepGroupAddDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampDepGroupAddPpleDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampDepGroupAddProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HampWakeContextTryUpdateActivityState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     ?HamSrvCreateExtendedExecution@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_EXTENDED_EXECUTION_REASON@@PEBGPEA_K@Z
 *     HamRpcSrvCreateAutoRestartActivityForDesktopBridge
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 */

void __fastcall HampActivityPropertiesInitialize(char *a1, char *a2, struct _HAM_ACTIVITY_PROPERTIES *a3)
{
  struct _HAM_ACTIVITY_PROPERTIES *v4; // rsi

  v4 = a3;
  memset_0((char *)a3 + 4, 0, 0x184uLL);
  *(_DWORD *)v4 = 8397888;
  StringCchCopyW((char *)v4 + 12, 64LL, a1);
  StringCchCopyW((char *)v4 + 140, 64LL, a2);
  *((_DWORD *)v4 + 69) = -1;
  *((_DWORD *)v4 + 67) = 5;
  v4 = (struct _HAM_ACTIVITY_PROPERTIES *)((char *)v4 + 280);
  memset_0(v4, 0, 0x68uLL);
  *(_OWORD *)((char *)v4 + 40) = 0LL;
  *(_OWORD *)((char *)v4 + 56) = 0LL;
  *(_OWORD *)((char *)v4 + 72) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *((_QWORD *)v4 + 9) = -1LL;
  *((_QWORD *)v4 + 8) = -1LL;
  *((_QWORD *)v4 + 7) = -1LL;
  *((_QWORD *)v4 + 6) = -1LL;
  *((_QWORD *)v4 + 5) |= 0x80uLL;
  *((_DWORD *)v4 + 22) = 33;
}
