/*
 * XREFs of ?DisableVmBusChannel@@YAXPEAVDXGVMBUSCHANNEL@@@Z
 * Callers:
 *     ?DisableVmBusChannel@DXGVAILOBJECT@@QEAAXXZ
 * Callees:
 *     ?Disable@DXGVMBUSCHANNEL@@QEAAXXZ
 */

void __fastcall DisableVmBusChannel(struct DXGVMBUSCHANNEL *a1)
{
  if ( a1 )
  {
    DXGVMBUSCHANNEL::Disable(a1);
  }
}
