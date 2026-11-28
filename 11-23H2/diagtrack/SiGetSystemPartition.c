/*
 * XREFs of SiGetSystemPartition @ 0x18033F060
 * Callers:
 *     SiGetSystemDeviceName @ 0x18033EF94 (SiGetSystemDeviceName.c)
 * Callees:
 *     SiGetFirmwareSystemPartition @ 0x18033EE28 (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x18033F210 (SiGetBootDeviceName.c)
 */

__int64 __fastcall SiGetSystemPartition(int a1, PCWSTR *a2)
{
  __int64 result; // rax

  result = SiGetBootDeviceName(a1, (unsigned int)L"WindowsSysPartDevice", 0, 0, 0, (__int64)a2);
  if ( (int)result < 0 )
    return SiGetFirmwareSystemPartition(a1, a2);
  return result;
}
