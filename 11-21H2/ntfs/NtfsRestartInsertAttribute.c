/*
 * XREFs of NtfsRestartInsertAttribute @ 0x1C01460A0
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C025E168 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

unsigned __int16 __fastcall NtfsRestartInsertAttribute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const void **a4,
        void *Src,
        unsigned int Size)
{
  char *v7; // rsi
  size_t v10; // r8
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  size_t v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int16 result; // ax

  v7 = (char *)(a1 + a2);
  memmove(&v7[*(unsigned int *)(a3 + 4)], v7, *(_DWORD *)(a1 + 24) - a2);
  if ( Size || a4 )
  {
    if ( *(_BYTE *)(a3 + 8) )
    {
      v10 = *(unsigned __int16 *)(a3 + 10);
      if ( !*(_WORD *)(a3 + 10) )
        v10 = *(unsigned __int16 *)(a3 + 32);
    }
    else
    {
      v10 = 24LL;
    }
    memmove(v7, (const void *)a3, v10);
    if ( a4 )
    {
      memmove(&v7[*(unsigned __int16 *)(a3 + 10)], a4[1], *(unsigned __int16 *)a4);
      memset(
        &v7[*(unsigned __int16 *)(a3 + 10) + *(unsigned __int16 *)a4],
        0,
        ((*(unsigned __int16 *)a4 + 7) & 0xFFFFFFF8) - (unsigned __int64)*(unsigned __int16 *)a4);
    }
    if ( Src )
    {
      if ( *(_BYTE *)(a3 + 8) )
        v11 = *(_WORD *)(a3 + 32);
      else
        v11 = *(_WORD *)(a3 + 20);
      memmove(&v7[v11], Src, Size);
      if ( *(_BYTE *)(a3 + 8) )
        v12 = *(_WORD *)(a3 + 32);
      else
        v12 = *(_WORD *)(a3 + 20);
      v13 = ((Size + 7) & 0xFFFFFFF8) - Size;
      v14 = Size + (unsigned __int64)v12;
    }
    else
    {
      v14 = *(unsigned __int16 *)(a3 + 20);
      v13 = (Size + 7) & 0xFFFFFFF8;
    }
    memset(&v7[v14], 0, v13);
  }
  else
  {
    memmove(v7, (const void *)a3, *(unsigned int *)(a3 + 4));
  }
  *(_DWORD *)(a1 + 24) += *(_DWORD *)(a3 + 4);
  result = *(_WORD *)(a3 + 14);
  if ( *(_WORD *)(a1 + 40) <= result )
    *(_WORD *)(a1 + 40) = ++result;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
    ++*(_WORD *)(a1 + 18);
  return result;
}
