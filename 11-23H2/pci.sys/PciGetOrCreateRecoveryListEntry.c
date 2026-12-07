/*
 * XREFs of PciGetOrCreateRecoveryListEntry
 * Callers:
 *     PciDevice_SurpriseRemoval
 * Callees:
 *     PciFindRecoveryListEntry
 *     PciQueryDeviceInstanceId
 */

__int64 __fastcall PciGetOrCreateRecoveryListEntry(__int64 a1, __int64 *a2)
{
  wchar_t *Pool2; // rbx
  __int64 RecoveryListEntry; // rax
  int v7; // eax
  wchar_t **v8; // rax
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 256;
  v10 = 256;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x428uLL, 'BicP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  RecoveryListEntry = PciFindRecoveryListEntry(a1);
  if ( RecoveryListEntry )
  {
    *a2 = RecoveryListEntry;
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(Pool2, 'BicP');
  }
  else
  {
    if ( PciQueryDeviceInstanceId(a1, Pool2 + 10, Pool2 + 268, &v9, &v10) < 0 )
    {
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(Pool2, 'BicP');
      return 3221225473LL;
    }
    v7 = v9;
    *((_DWORD *)Pool2 + 4) = 0;
    *((_DWORD *)Pool2 + 263) = 0;
    *((_DWORD *)Pool2 + 264) = 0;
    *((_DWORD *)Pool2 + 133) = v7;
    *((_DWORD *)Pool2 + 262) = v10;
    v8 = (wchar_t **)qword_1C003E898;
    if ( *(__int64 **)qword_1C003E898 != &PciRecoveryListHead )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Pool2 = &PciRecoveryListHead;
    *((_QWORD *)Pool2 + 1) = v8;
    *v8 = Pool2;
    qword_1C003E898 = (__int64)Pool2;
    *a2 = (__int64)Pool2;
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
