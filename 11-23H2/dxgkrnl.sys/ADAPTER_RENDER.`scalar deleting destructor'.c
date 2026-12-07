/*
 * XREFs of ??_GADAPTER_RENDER@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??1ADAPTER_RENDER@@QEAA@XZ
 */

ADAPTER_RENDER *__fastcall ADAPTER_RENDER::`scalar deleting destructor'(ADAPTER_RENDER *P)
{
  ADAPTER_RENDER::~ADAPTER_RENDER(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
