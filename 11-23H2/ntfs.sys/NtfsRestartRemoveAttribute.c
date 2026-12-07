/*
 * XREFs of NtfsRestartRemoveAttribute
 * Callers:
 *     DoAction
 *     MoveAttributeToOwnRecord
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsMergeFileRecords
 *     NtfsRedoAttribute
 *     NtfsRepairSwapAttributes
 *     NtfsSetTotalAllocatedField
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  unsigned int *v3; // rdi
  int v5; // ecx

  v3 = (unsigned int *)(a1 + a2);
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0ddid_EtwWriteTransfer(
      a1,
      &attrsup_c14603,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *v3);
  }
  v5 = *(_DWORD *)(a1 + 24) - v3[1];
  *(_DWORD *)(a1 + 24) = v5;
  if ( (*((_BYTE *)v3 + 22) & 1) != 0 )
  {
    --*(_WORD *)(a1 + 18);
  }
  return memmove(v3, (char *)v3 + v3[1], v5 - a2);
}
