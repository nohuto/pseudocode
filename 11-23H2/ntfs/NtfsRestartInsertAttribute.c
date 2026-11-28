/*
 * XREFs of NtfsRestartInsertAttribute @ 0x1C012196C
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0141088 (NtfsSetTotalAllocatedField.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C02035EC (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C0265CFC (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

unsigned __int16 __fastcall NtfsRestartInsertAttribute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const void **a4,
        void *Src,
        unsigned int Size)
{
  char *v7; // r14
  size_t v10; // r8
  unsigned __int16 *v11; // r15
  unsigned __int16 v12; // ax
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
        &v7[*(unsigned __int16 *)a4 + *(unsigned __int16 *)(a3 + 10)],
        0,
        ((*(unsigned __int16 *)a4 + 7) & 0xFFFFFFF8) - (unsigned __int64)*(unsigned __int16 *)a4);
    }
    if ( Src )
    {
      v11 = (unsigned __int16 *)(a3 + 20);
      if ( *(_BYTE *)(a3 + 8) )
        v12 = *(_WORD *)(a3 + 32);
      else
        v12 = *v11;
      memmove(&v7[v12], Src, Size);
      v13 = ((Size + 7) & 0xFFFFFFF8) - Size;
      if ( *(_BYTE *)(a3 + 8) )
        v11 = (unsigned __int16 *)(a3 + 32);
      v14 = Size + (unsigned __int64)*v11;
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
