/*
 * XREFs of GetPenHoldTime
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 GetPenHoldTime()
{
  __int64 result; // rax

  if ( !gPenMonitor && !(unsigned int)LoadPointerDevicePenSettings() )
  {
    return *((unsigned int *)off_1C035A038 + 22);
  }
  result = *((unsigned int *)off_1C035A038 + 23);
  if ( (_DWORD)result == -1 )
  {
    return *((unsigned int *)off_1C035A038 + 22);
  }
  return result;
}
