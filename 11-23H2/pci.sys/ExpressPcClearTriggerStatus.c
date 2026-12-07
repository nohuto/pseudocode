/*
 * XREFs of ExpressPcClearTriggerStatus
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall ExpressPcClearTriggerStatus(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  int result; // eax

  v2 = (unsigned __int8 *)(a2 + 8);
  if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
  {
    DbgPrint("%s: clear DPC condition...\n", "ExpressPcClearTriggerStatus");
    *(_WORD *)v2 = *(_WORD *)v2 & 0xFFF6 | 1;
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
             v2,
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 114LL) + 8,
             2u);
  }
  return result;
}
