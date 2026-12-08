/*
 * XREFs of RaidAdapterStopOnPowerdown
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterSendPowerToMiniport
 *     RaidIsAdapterControlSupported
 *     RaidPowerPassToMiniPort
 */

int __fastcall RaidAdapterStopOnPowerdown(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  int result; // eax

  v2 = *(_QWORD *)(a1 + 64);
  if ( (unsigned int)RaidIsAdapterControlSupported(v2, 6) )
  {
    RaidAdapterSendPowerToMiniport(v2, (__int64)a2);
    return RaidAdapterDevicePowerstopAdapter(a2, v2);
  }
  *(_BYTE *)(v2 + 4497) = 1;
  result = RaidPowerPassToMiniPort((PDEVICE_OBJECT)a1, a2, (__int64)RaidAdapterDevicePowerDownSrbComplete);
  if ( result < 0 )
  {
    return RaidAdapterDevicePowerstopAdapter(a2, v2);
  }
  return result;
}
