/*
 * XREFs of ??_GDXGADAPTER@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DelayDestroyAdapterWork@DXGGLOBAL@@SAXPEAX@Z
 * Callees:
 *     ??1DXGADAPTER@@QEAA@XZ
 */

DXGADAPTER *__fastcall DXGADAPTER::`scalar deleting destructor'(DXGADAPTER *P, struct _LUID *a2)
{
  DXGADAPTER::~DXGADAPTER(P, a2);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
