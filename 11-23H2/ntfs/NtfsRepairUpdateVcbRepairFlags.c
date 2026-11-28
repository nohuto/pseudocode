/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x1C00370DC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  char v7; // si
  KIRQL v8; // r10
  unsigned int v9; // r9d
  int v10; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // edx
  int v13; // r9d
  int v15; // eax
  unsigned int v16; // eax

  v3 = *(_QWORD *)(a1 + 96);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5616));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_1C00A81B8 & 0x10000) == 0 )
    {
      v7 = 1;
      v9 = *(_DWORD *)(v3 + 5644) & 0xFFFFFDFF;
      v5 &= ~0x10u;
    }
    else
    {
      v9 = *(_DWORD *)(v3 + 5644) | 0x200;
    }
  }
  else
  {
    v9 = *(_DWORD *)(v3 + 5644) & 0xFFFFFDFF;
  }
  *(_DWORD *)(v3 + 5644) = v9;
  if ( (v5 & 1) != 0 )
  {
    v10 = v9 | 2;
    *(_DWORD *)(v3 + 5644) = v10;
    if ( (v5 & 4) != 0 )
    {
      v15 = v10 | 0x20;
      v11 = v10 | 0x120;
      v16 = v15 & 0xFFFFFEFF;
      if ( (v5 & 8) == 0 )
        v11 = v16;
    }
    else
    {
      v11 = v10 & 0xFFFFFEDF;
    }
  }
  else
  {
    v11 = v9 & 0xFFFFFEDD;
  }
  *(_DWORD *)(v3 + 5644) = v11;
  v12 = v11 & 0xFFFFFFF7;
  v13 = v11 | 8;
  if ( (v5 & 2) == 0 )
    v13 = v12;
  *(_DWORD *)(v3 + 5644) = v13;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5616), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
