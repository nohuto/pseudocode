/*
 * XREFs of ?SstpInitialize@@YAXPEAU_SYSTEM_STATE_TRACKER@@@Z
 * Callers:
 *     SystemStateTrackerCreate
 * Callees:
 *     memset_0
 */

void __fastcall SstpInitialize(PRTL_SRWLOCK SRWLock)
{
  __int128 v2; // xmm0

  memset_0(&SRWLock[2], 0, 0xD8uLL);
  *(_OWORD *)&SRWLock->Ptr = 0LL;
  RtlInitializeSRWLock(SRWLock);
  LODWORD(SRWLock[1].Ptr) = 0;
  *(_OWORD *)&SRWLock[3].Ptr = g_TrackedWnfs;
  *(_OWORD *)&SRWLock[5].Ptr = *((_OWORD *)&g_TrackedWnfs + 1);
  *(_OWORD *)&SRWLock[7].Ptr = *((_OWORD *)&g_TrackedWnfs + 2);
  *(_OWORD *)&SRWLock[9].Ptr = *((_OWORD *)&g_TrackedWnfs + 3);
  *(_OWORD *)&SRWLock[11].Ptr = *((_OWORD *)&g_TrackedWnfs + 4);
  *(_OWORD *)&SRWLock[13].Ptr = *((_OWORD *)&g_TrackedWnfs + 5);
  *(_OWORD *)&SRWLock[15].Ptr = *((_OWORD *)&g_TrackedWnfs + 6);
  *(_OWORD *)&SRWLock[17].Ptr = *((_OWORD *)&g_TrackedWnfs + 7);
  *(_OWORD *)&SRWLock[19].Ptr = *((_OWORD *)&g_TrackedWnfs + 8);
  v2 = *((_OWORD *)&g_TrackedWnfs + 9);
  LODWORD(SRWLock[27].Ptr) = 5;
  *(_OWORD *)&SRWLock[21].Ptr = v2;
  *(PVOID *)((char *)&SRWLock[27].Ptr + 4) = (PVOID)WNF_HAM_SYSTEM_STATE_CHANGED;
  LODWORD(SRWLock[2].Ptr) = 2;
}
