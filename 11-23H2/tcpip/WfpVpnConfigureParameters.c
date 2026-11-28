/*
 * XREFs of WfpVpnConfigureParameters @ 0x1C016F1EC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086F30 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpVpnConfigureParameters(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  struct _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  *(_WORD *)&v5.OldIrql = 0;
  *a1 = 0LL;
  v5.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v5);
  if ( (_DWORD)v2 )
  {
    dword_1C02276F0 = v2;
    stru_1C02277F8.QuadPart = -10000000 * v2;
  }
  else
  {
    v3 = -1073741811;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v5);
  return v3;
}
