/*
 * XREFs of PciGetOrCreateRecoveryListEntry @ 0x1C006B0F8
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciFindRecoveryListEntry @ 0x1C006AFF4 (PciFindRecoveryListEntry.c)
 *     PciQueryDeviceInstanceId @ 0x1C006B2B4 (PciQueryDeviceInstanceId.c)
 */

__int64 __fastcall PciGetOrCreateRecoveryListEntry(int a1, __int64 *a2)
{
  _QWORD *Pool2; // rbx
  __int64 RecoveryListEntry; // rax
  int v7; // eax
  _QWORD *v8; // rax
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 256;
  v10 = 256;
  Pool2 = (_QWORD *)ExAllocatePool2(256LL, 1064LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  RecoveryListEntry = PciFindRecoveryListEntry(a1);
  if ( RecoveryListEntry )
  {
    *a2 = RecoveryListEntry;
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(Pool2, 0x42696350u);
  }
  else
  {
    if ( (int)PciQueryDeviceInstanceId(a1, (int)Pool2 + 20, (int)Pool2 + 536, (unsigned int)&v9, (__int64)&v10) < 0 )
    {
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(Pool2, 0x42696350u);
      return 3221225473LL;
    }
    v7 = v9;
    *((_DWORD *)Pool2 + 4) = 0;
    *((_DWORD *)Pool2 + 263) = 0;
    *((_DWORD *)Pool2 + 264) = 0;
    *((_DWORD *)Pool2 + 133) = v7;
    *((_DWORD *)Pool2 + 262) = v10;
    v8 = (_QWORD *)qword_1C003A898;
    if ( *(__int64 **)qword_1C003A898 != &PciRecoveryListHead )
      __fastfail(3u);
    *Pool2 = &PciRecoveryListHead;
    Pool2[1] = v8;
    *v8 = Pool2;
    qword_1C003A898 = (__int64)Pool2;
    *a2 = (__int64)Pool2;
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
