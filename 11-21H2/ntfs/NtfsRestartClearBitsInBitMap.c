/*
 * XREFs of NtfsRestartClearBitsInBitMap @ 0x1C00D1A00
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C00D15A8 (NtfsFreeBitmapRun.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01FCC6C (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C0047CBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 */

void __fastcall NtfsRestartClearBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0ppdd_EtwWriteTransfer(a1, &bitmpsup_c7308, a1, a2, a3, a4);
  }
  RtlClearBits(a2, a3, a4);
}
