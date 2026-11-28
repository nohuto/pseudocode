/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C013F9E4
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CE14 (MoveAttributeToOwnRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0141088 (NtfsSetTotalAllocatedField.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C02035EC (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C0265CFC (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C0048EB4 (McTemplateU0ddid_EtwWriteTransfer.c)
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  unsigned int *v3; // rdi
  int v5; // ecx

  v3 = (unsigned int *)(a1 + a2);
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      a1,
      &attrsup_c14603,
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
