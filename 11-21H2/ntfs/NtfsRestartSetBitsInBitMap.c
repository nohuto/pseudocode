/*
 * XREFs of NtfsRestartSetBitsInBitMap @ 0x1C01FD8FC
 * Callers:
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01FC038 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01FCC6C (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C0047CBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c6932, a1, a2, a3, a4);
  }
  RtlSetBits(a2, a3, a4);
}
