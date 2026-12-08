/*
 * XREFs of MmQueryWorkingSetInformation
 * Callers:
 *     CmSipQueryProcessWorkingSetLimits
 *     NtQueryInformationProcess
 *     PspQueryQuotaLimits
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 * Callees:
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MmQueryWorkingSetInformation(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  _KPROCESS *v10; // rbp
  unsigned __int8 v11; // dl

  *a6 = 0;
  v10 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1664);
  v11 = MiLockWorkingSetShared(v10);
  *a1 = v10->Affinity.StaticBitmap[9] << 12;
  *a2 = v10->Affinity.StaticBitmap[5] << 12;
  *a3 = v10->Affinity.StaticBitmap[6] << 12;
  *a4 = v10->Affinity.StaticBitmap[3] << 12;
  *a5 = v10->Affinity.StaticBitmap[4] << 12;
  if ( SLOBYTE(v10->Affinity.StaticBitmap[12]) < 0 )
  {
    *a6 |= 4u;
  }
  if ( (v10->Affinity.StaticBitmap[12] & 0x40) != 0 )
  {
    *a6 |= 1u;
  }
  MiUnlockWorkingSetShared((__int64)v10, v11);
  return 0LL;
}
