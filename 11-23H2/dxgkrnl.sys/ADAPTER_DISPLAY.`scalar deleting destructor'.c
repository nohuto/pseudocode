/*
 * XREFs of ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 */

ADAPTER_DISPLAY *__fastcall ADAPTER_DISPLAY::`scalar deleting destructor'(ADAPTER_DISPLAY *P, __int64 a2, __int64 a3)
{
  ADAPTER_DISPLAY::~ADAPTER_DISPLAY(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
