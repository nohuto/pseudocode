/*
 * XREFs of EfsFirstWriteEncryptOnCloseFile @ 0x1C02A47D0
 * Callers:
 *     <none>
 * Callees:
 *     EdppQueueWorkItem @ 0x1C02A8464 (EdppQueueWorkItem.c)
 */

__int64 __fastcall EfsFirstWriteEncryptOnCloseFile(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return EdppQueueWorkItem(0LL, a1);
  return result;
}
