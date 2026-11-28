/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x1C0037800
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  char v7; // si
  KIRQL v8; // r10
  int v9; // edx
  int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // r9d
  unsigned int v13; // edx
  int v14; // r9d
  int v16; // edx
  unsigned int v17; // eax

  v3 = *(_QWORD *)(a1 + 96);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5600));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_1C00A41D0 & 0x10000) == 0 )
    {
      *(_DWORD *)(v3 + 5628) &= ~0x200u;
      v7 = 1;
      v5 &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(v3 + 5628) |= 0x200u;
    }
  }
  else
  {
    *(_DWORD *)(v3 + 5628) &= ~0x200u;
  }
  v9 = *(_DWORD *)(v3 + 5628);
  if ( (v5 & 1) != 0 )
  {
    v10 = v9 | 2;
    *(_DWORD *)(v3 + 5628) = v10;
    if ( (v5 & 4) != 0 )
    {
      v16 = v10 | 0x20;
      *(_DWORD *)(v3 + 5628) = v16;
      v17 = v16 & 0xFFFFFEFF;
      v11 = v16 | 0x100;
      if ( (v5 & 8) == 0 )
        v11 = v17;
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
  v12 = v11;
  *(_DWORD *)(v3 + 5628) = v11;
  v13 = v11 & 0xFFFFFFF7;
  v14 = v12 | 8;
  if ( (v5 & 2) == 0 )
    v14 = v13;
  *(_DWORD *)(v3 + 5628) = v14;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5600), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
