/*
 * XREFs of IoFreePoDeviceNotifyList
 * Callers:
 *     PoClearBroadcast
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     IopFreePoDeviceNotifyListHead
 *     PnpUnlockDeviceActionQueue
 */

void __fastcall IoFreePoDeviceNotifyList(_BYTE *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi

  if ( *a1 )
  {
    v2 = a1 + 40;
    v3 = 5LL;
    do
    {
      IopFreePoDeviceNotifyListHead(v2 - 2);
      IopFreePoDeviceNotifyListHead(v2);
      IopFreePoDeviceNotifyListHead(v2 + 2);
      IopFreePoDeviceNotifyListHead(v2 + 4);
      v2 += 9;
      --v3;
    }
    while ( v3 );
    *a1 = 0;
    PnpUnlockDeviceActionQueue();
  }
}
