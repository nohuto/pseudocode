/*
 * XREFs of CcLockSystemCacheBuffer
 * Callers:
 *     CcCopyBytesToUserBuffer
 *     CcMapAndCopyInToCache
 * Callees:
 *     FsRtlIsNtstatusExpected
 *     IoFreeMdl
 *     IopAllocateMdl
 *     MiProbeAndLockPages
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPages
 */

PVOID __fastcall CcLockSystemCacheBuffer(__int64 a1, _SLIST_ENTRY **a2, unsigned int a3, __int64 a4, int *a5)
{
  int v5; // r14d
  PVOID v7; // rsi
  _SLIST_ENTRY *Mdl; // rax
  _SLIST_ENTRY *v9; // rbx
  int v10; // ecx

  v5 = a4;
  v7 = 0LL;
  *a5 = 0;
  Mdl = IopAllocateMdl(a1, a3, 0, a4, 0LL, 0);
  v9 = Mdl;
  if ( !Mdl )
  {
    goto LABEL_7;
  }
  MiProbeAndLockPages((__int64)Mdl, 0, v5 != 0);
  v10 = *a5;
  if ( *a5 >= 0 )
  {
    if ( (*((_BYTE *)&v9->Next + 10) & 5) != 0 )
    {
      v7 = (PVOID)*((_QWORD *)&v9[1].Next + 1);
    }
    else
    {
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
      v10 = *a5;
    }
    if ( v7 )
    {
LABEL_8:
      if ( v10 >= 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_9;
    }
LABEL_7:
    v10 = -1073741670;
    *a5 = -1073741670;
    goto LABEL_8;
  }
LABEL_9:
  if ( v9 )
  {
    MmUnlockPages((PMDL)v9);
    IoFreeMdl((PMDL)v9);
    v9 = 0LL;
  }
LABEL_11:
  *a2 = v9;
  return v7;
}
