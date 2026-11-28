/*
 * XREFs of PciAddBusToTree @ 0x1C00496DC
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAddBusToTree(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  if ( a2 )
  {
    v5 = (_QWORD *)(a2 + 120);
    v6 = a2 + 128;
  }
  else
  {
    v4 = *(_QWORD *)(a1[17] + 8LL);
    v5 = (_QWORD *)(v4 + 16);
    v6 = v4 + 24;
  }
  a1[14] = 0LL;
  a1[13] = a2;
  if ( *v5 )
  {
    *(_QWORD *)(*(_QWORD *)v6 + 112LL) = a1;
    *(_QWORD *)v6 = a1;
  }
  else
  {
    *(_QWORD *)v6 = a1;
    *v5 = a1;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
