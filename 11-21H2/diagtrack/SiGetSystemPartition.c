/*
 * XREFs of SiGetSystemPartition @ 0x18030426C
 * Callers:
 *     SiGetSystemDeviceName @ 0x1803041A0 (SiGetSystemDeviceName.c)
 * Callees:
 *     SiGetFirmwareSystemPartition @ 0x180304034 (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x18030441C (SiGetBootDeviceName.c)
 */

__int64 __fastcall SiGetSystemPartition(int a1, PCWSTR *a2)
{
  __int64 result; // rax

  result = SiGetBootDeviceName(a1, (unsigned int)L"WindowsSysPartDevice", 0, 0, 0, (__int64)a2);
  if ( (int)result < 0 )
    return SiGetFirmwareSystemPartition(a1, a2);
  return result;
}
