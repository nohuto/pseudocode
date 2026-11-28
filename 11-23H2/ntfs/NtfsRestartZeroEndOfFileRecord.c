/*
 * XREFs of NtfsRestartZeroEndOfFileRecord @ 0x1C020421C
 * Callers:
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244130 (NtfsSetZeroOnDeallocate.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ddidd_EtwWriteTransfer @ 0x1C0048F54 (McTemplateU0ddidd_EtwWriteTransfer.c)
 */

void *__fastcall NtfsRestartZeroEndOfFileRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  size_t v4; // rdi
  __int64 v5; // rsi

  v4 = a3;
  v5 = (unsigned int)a2;
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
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
