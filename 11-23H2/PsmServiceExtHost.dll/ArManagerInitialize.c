/*
 * XREFs of ?ArManagerInitialize@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 * Callees:
 *     CemRcTableInitialize
 *     memset_0
 */

void __fastcall ArManagerInitialize(_RTL_SRWLOCK *a1)
{
  memset_0(a1, 0, 0x58uLL);
  CemRcTableInitialize((__int64)HampHostIdStoreSessionDestroy, (__int64)a1);
  *(_OWORD *)&a1[6].Ptr = 0LL;
  RtlInitializeSRWLock(a1 + 6);
  LODWORD(a1[7].Ptr) = 0;
}
