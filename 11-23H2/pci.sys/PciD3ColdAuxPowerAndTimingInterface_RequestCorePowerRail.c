/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 */

void __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail(
        ULONG_PTR BugCheckParameter1,
        unsigned __int8 a2)
{
  ULONG_PTR v2; // rbp
  __int64 v4; // rbx
  ULONG_PTR BugCheckParameter4; // r14
  char v6; // al
  int v7; // ecx
  char v8; // dl
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // eax

  v2 = a2;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(BugCheckParameter1 + 1560), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(BugCheckParameter1 + 1608);
  if ( v4 )
  {
    KeWaitForSingleObject((PVOID)v4, Executive, 0, 0, 0LL);
    BugCheckParameter4 = *(unsigned int *)(v4 + 36);
    v6 = *(_BYTE *)(BugCheckParameter1 + 1593);
    if ( (_BYTE)v2 )
    {
      if ( !v6 )
      {
        v7 = *(_DWORD *)(v4 + 32);
        v8 = 1;
        v9 = v7 == 0;
        v10 = v7 + 1;
LABEL_9:
        *(_DWORD *)(v4 + 32) = v10;
        *(_BYTE *)(BugCheckParameter1 + 1593) = v8;
        if ( v9 )
        {
          v12 = PciEvaluateDsmMethodForRequestCorePowerRail(*(_DEVICE_OBJECT **)(v4 + 24), v2, BugCheckParameter4);
          if ( v12 < 0 )
          {
LABEL_11:
            KeBugCheckEx(0x4Cu, BugCheckParameter1, v12, v2, BugCheckParameter4);
          }
        }
      }
    }
    else if ( v6 )
    {
      v11 = *(_DWORD *)(v4 + 32);
      if ( !v11 )
      {
        v12 = -1073741675;
        goto LABEL_11;
      }
      v8 = 0;
      v10 = v11 - 1;
      v9 = v10 == 0;
      goto LABEL_9;
    }
    KeSetEvent((PRKEVENT)v4, 0, 0);
  }
  KeSetEvent((PRKEVENT)(BugCheckParameter1 + 1560), 0, 0);
  KeLeaveCriticalRegion();
}
