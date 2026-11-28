/*
 * XREFs of NtfsRestartZeroEndOfFileRecord @ 0x1C020441C
 * Callers:
 *     DoAction @ 0x1C0156774 (DoAction.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244330 (NtfsSetZeroOnDeallocate.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ddidd_EtwWriteTransfer @ 0x1C0048F14 (McTemplateU0ddidd_EtwWriteTransfer.c)
 */

void *__fastcall NtfsRestartZeroEndOfFileRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  size_t v4; // rdi
  __int64 v5; // rsi

  v4 = a3;
  v5 = (unsigned int)a2;
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
    McTemplateU0ddidd_EtwWriteTransfer(
      0xFFFFFFFFFFFFLL,
      a2,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_QWORD *)(a1 + 32),
      a2,
      a3);
  return memset((void *)(a1 + v5), 0, v4);
}
