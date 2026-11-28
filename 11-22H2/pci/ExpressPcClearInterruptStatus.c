/*
 * XREFs of ExpressPcClearInterruptStatus @ 0x1C0077184
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0028F50 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressPcClearInterruptStatus(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rdx
  __int64 result; // rax

  v2 = (unsigned __int8 *)(a2 + 8);
  if ( (*v2 & 1) != 0 )
  {
    *(_WORD *)v2 = 8;
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
             v2,
             (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 114LL) + 8,
             2u);
  }
  return result;
}
