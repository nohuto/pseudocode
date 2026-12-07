/*
 * XREFs of MiReferencePageForModifiedWrite
 * Callers:
 *     MiAddToReservationCluster
 *     MiBuildMappedCluster
 *     MiBuildReservationCluster
 *     MiFillNoReservationCluster
 *     MiGatherMappedPages
 *     MiGetPageForWriteCluster
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiChargeForWriteInProgressPage
 *     MiClearPfnImageVerified
 *     MiGetPagePrivilege
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiReferencePageForModifiedWrite(ULONG_PTR BugCheckParameter2, char a2)
{
  volatile signed __int64 *v4; // rcx
  unsigned int v5; // esi
  char v6; // al
  char v7; // al
  __int64 result; // rax
  int v9; // edx

  v4 = *(volatile signed __int64 **)(qword_140C67488 + 8 * ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
  if ( (a2 & 1) != 0 )
  {
    v5 = 1;
LABEL_3:
    if ( (a2 & 4) == 0 )
    {
      MiUnlinkPageFromListEx(BugCheckParameter2, 0);
      *(_QWORD *)(BugCheckParameter2 + 24) &= 0xC000000000000000uLL;
    }
    v6 = *(_BYTE *)(BugCheckParameter2 + 34);
    ++*(_WORD *)(BugCheckParameter2 + 32);
    v7 = v6 | 8;
    *(_BYTE *)(BugCheckParameter2 + 34) = v7;
    if ( (a2 & 8) == 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 34) = v7 & 0xEF;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0
      && (MiGetPagePrivilege(BugCheckParameter2, 1, 0LL) & 0x10) != 0 )
    {
      MiClearPfnImageVerified(BugCheckParameter2, 28);
    }
    return v5;
  }
  v9 = (*(_DWORD *)(BugCheckParameter2 + 16) >> 10) & 1 | 2;
  if ( (a2 & 2) == 0 )
  {
    LOBYTE(v9) = (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400) != 0;
  }
  result = MiChargeForWriteInProgressPage(v4, v9, (*(_DWORD *)(BugCheckParameter2 + 16) >> 10) & 1);
  v5 = result;
  if ( (_DWORD)result )
  {
    goto LABEL_3;
  }
  return result;
}
