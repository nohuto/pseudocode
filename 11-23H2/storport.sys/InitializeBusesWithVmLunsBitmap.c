/*
 * XREFs of InitializeBusesWithVmLunsBitmap
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall InitializeBusesWithVmLunsBitmap(__int64 a1)
{
  PULONG *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // ebp

  v1 = (PULONG *)(a1 + 4816);
  v2 = 0;
  v4 = (*(unsigned __int8 *)(a1 + 416) >> 5) + 1;
  if ( (*(_BYTE *)(a1 + 416) & 0x1F) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 416) >> 5;
  }
  if ( *(char *)(a1 + 110) >= 0 || !*v1 )
  {
    *v1 = (PULONG)RaidAllocatePool(POOL_FLAG_NON_PAGED, 4LL * v4, 0x4D566152u, *(void **)(a1 + 8));
  }
  if ( *v1 )
  {
    RtlInitializeBitMap((PRTL_BITMAP)(a1 + 4800), *v1, 32 * v4);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
