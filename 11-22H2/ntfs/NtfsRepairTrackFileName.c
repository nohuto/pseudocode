/*
 * XREFs of NtfsRepairTrackFileName @ 0x1C005D048
 * Callers:
 *     NtfsRepairClearInUse @ 0x1C0261E38 (NtfsRepairClearInUse.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0268064 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

void __fastcall NtfsRepairTrackFileName(unsigned __int8 *a1, __int64 a2)
{
  __int16 v2; // bp
  void *v4; // rcx
  unsigned __int16 v5; // bp
  unsigned __int16 v7; // di
  PVOID PoolWithTag; // rax

  v2 = a1[64];
  v4 = *(void **)(a2 + 32);
  v5 = 2 * v2;
  v7 = v5 + 2;
  if ( !v4 )
    goto LABEL_7;
  if ( (a1[65] & 1) != 0 && (*(_DWORD *)(a2 + 12) & 4) == 0 )
  {
    if ( *(_WORD *)(a2 + 26) < v7 )
    {
      ExFreePoolWithTag(v4, 0);
      v4 = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_DWORD *)(a2 + 24) = 0;
    }
    if ( v4 )
    {
LABEL_10:
      memmove(v4, a1 + 66, v5);
      *(_WORD *)(a2 + 24) = v5;
      if ( (a1[65] & 1) != 0 )
        *(_DWORD *)(a2 + 12) |= 4u;
      return;
    }
LABEL_7:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)(v5 + 2), 0x4846744Eu);
    *(_QWORD *)(a2 + 32) = PoolWithTag;
    v4 = PoolWithTag;
    if ( !PoolWithTag )
      return;
    *(_WORD *)(a2 + 26) = v7;
    goto LABEL_10;
  }
}
