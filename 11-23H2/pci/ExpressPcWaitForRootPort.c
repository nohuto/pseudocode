/*
 * XREFs of ExpressPcWaitForRootPort @ 0x1C00774EC
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0029150 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

bool __fastcall ExpressPcWaitForRootPort(__int64 a1, __int64 a2)
{
  unsigned int i; // edi

  DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcWaitForRootPort");
  for ( i = 0; i < 0xA; ++i )
  {
    PciReadDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
      (unsigned __int8 *)(a2 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 114LL) + 8,
      2u);
    if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 )
      break;
    KeStallExecutionProcessor(0x32u);
  }
  return (*(_BYTE *)(a2 + 8) & 0x10) == 0;
}
