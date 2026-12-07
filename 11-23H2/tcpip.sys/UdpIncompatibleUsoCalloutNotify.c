/*
 * XREFs of UdpIncompatibleUsoCalloutNotify
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpIncompatibleUsoCalloutNotify(char a1)
{
  UdpIncompatibleUsoCallouts = a1 == 0;
  _InterlockedIncrement(&UdpUsoEpoch);
  return 0LL;
}
