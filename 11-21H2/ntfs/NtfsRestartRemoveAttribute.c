/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C010DEE8
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C025E168 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C00462A8 (McTemplateU0ddid_EtwWriteTransfer.c)
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  unsigned int *v3; // rdi
  int v5; // ecx

  v3 = (unsigned int *)(a1 + a2);
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      a1,
      &attrsup_c14601,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *v3);
  v5 = *(_DWORD *)(a1 + 24) - v3[1];
  *(_DWORD *)(a1 + 24) = v5;
  if ( (*((_BYTE *)v3 + 22) & 1) != 0 )
    --*(_WORD *)(a1 + 18);
  return memmove(v3, (char *)v3 + v3[1], v5 - a2);
}
