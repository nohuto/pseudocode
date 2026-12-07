/*
 * XREFs of ??_GUSB4_POWERON_WORK_CONTEXT@@QEAAPEAXI@Z
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@KPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall USB4_POWERON_WORK_CONTEXT::`scalar deleting destructor'(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[12];
  P[12] = 0LL;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
