/*
 * XREFs of IvtInvalidateRemappingTableEntries
 * Callers:
 *     IvtInitializeIommu
 *     IvtInvalidateRemappingTableEntry
 *     IvtUpdateRemappingDestination
 * Callees:
 *     __security_check_cookie
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 */

__int64 __fastcall IvtInvalidateRemappingTableEntries(__int64 a1, _DWORD *a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[1] = 0LL;
  v4[0] = 4LL;
  if ( a2 )
  {
    v4[0] = ((unsigned __int64)(unsigned __int16)*a2 << 32) | 0x14;
  }
  IvtIommuSendCommand(a1, (unsigned __int64)v4, 0LL);
  return IvtIommuWaitCommand(a1, 0, 0);
}
