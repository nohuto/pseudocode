/*
 * XREFs of StorPortFreeRegistryBuffer
 * Callers:
 *     <none>
 * Callees:
 *     PortFreeRegistryBuffer
 *     RaidpPortGetAdapter
 */

char __fastcall StorPortFreeRegistryBuffer(void *a1)
{
  _DWORD *Adapter; // rax

  LOBYTE(Adapter) = MmIsAddressValid(a1);
  if ( (_BYTE)Adapter )
  {
    Adapter = RaidpPortGetAdapter((__int64)a1);
    if ( Adapter )
    {
      LOBYTE(Adapter) = PortFreeRegistryBuffer((__int64)(Adapter + 486));
    }
  }
  return (char)Adapter;
}
