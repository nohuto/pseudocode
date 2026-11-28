/*
 * XREFs of NtfsRestartClearBitsInBitMap @ 0x1C014EA54
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C014E604 (NtfsFreeBitmapRun.c)
 *     DoAction @ 0x1C0156774 (DoAction.c)
 *     NtfsModifyBitsInBitmap @ 0x1C02063B4 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C004A7A8 (McTemplateU0ppdd_EtwWriteTransfer.c)
 */

void __fastcall NtfsRestartClearBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7580, a1, a2, a3, a4);
  }
  RtlClearBits(a2, a3, a4);
}
