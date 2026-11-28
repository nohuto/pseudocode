/*
 * XREFs of SyspartGetSystemPartition @ 0x18033F1B0
 * Callers:
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18030C4B8 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 * Callees:
 *     SiGetSystemDeviceName @ 0x18033EF94 (SiGetSystemDeviceName.c)
 *     SiQuerySystemInformationString @ 0x18033F0AC (SiQuerySystemInformationString.c)
 */

__int64 __fastcall SyspartGetSystemPartition(void *a1, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = SiQuerySystemInformationString((int)a1, a1, a2, a3);
  if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -1073741789 )
    return SiGetSystemDeviceName(0x80000000LL, a1, a2, a3);
  return result;
}
