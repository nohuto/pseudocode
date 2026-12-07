/*
 * XREFs of PropertySetCopyProtection
 * Callers:
 *     PropertyDrmAudioStream_SetContentId
 * Callees:
 *     WalkConnectionsToTerminal
 */

__int64 __fastcall PropertySetCopyProtection(PIRP Irp, unsigned int *a2)
{
  PKSFILTER FilterFromIrp; // rbx
  PKSPIN PinFromIrp; // rax
  int v6; // r9d
  PKSPIN v7; // r15
  ULONG v8; // edi
  ULONG ConnectionsCount; // esi
  const KSTOPOLOGY_CONNECTION *Connections; // rbp
  const KSTOPOLOGY_CONNECTION *v11; // rbx

  FilterFromIrp = KsGetFilterFromIrp(Irp);
  PinFromIrp = KsGetPinFromIrp(Irp);
  v6 = 0;
  v7 = PinFromIrp;
  if ( FilterFromIrp )
  {
    v8 = 0;
    ConnectionsCount = FilterFromIrp->Descriptor->ConnectionsCount;
    Connections = FilterFromIrp->Descriptor->Connections;
    if ( ConnectionsCount )
    {
      v11 = FilterFromIrp->Descriptor->Connections;
      do
      {
        if ( v11->FromNode == -1 )
        {
          if ( v11->FromNodePin == v7->Id )
          {
            v6 = WalkConnectionsToTerminal(Irp, (__int64)&Connections[v8], a2);
          }
          if ( v6 < 0 )
          {
            break;
          }
        }
        ++v8;
        ++v11;
      }
      while ( v8 < ConnectionsCount );
    }
  }
  return (unsigned int)v6;
}
