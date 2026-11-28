/*
 * XREFs of NtfsRestartSetBitsInBitMap @ 0x1C0206E4C
 * Callers:
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C02055E0 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C02061B4 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C004A7E8 (McTemplateU0ppdd_EtwWriteTransfer.c)
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7204, a1, a2, a3, a4);
  }
  RtlSetBits(a2, a3, a4);
}
