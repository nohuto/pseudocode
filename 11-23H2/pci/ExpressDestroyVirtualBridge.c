/*
 * XREFs of ExpressDestroyVirtualBridge @ 0x1C0021B6C
 * Callers:
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciDestroyHotPlugController @ 0x1C0024A08 (PciDestroyHotPlugController.c)
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x1C0065D2C (ExpressBridgeUnregisterBridgeForAspmCallbacks.c)
 */

void __fastcall ExpressDestroyVirtualBridge(char *P)
{
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rbx
  char *v5; // rcx
  char *i; // rax
  void (__fastcall **p_DeferredRoutine)(_KDPC *, void *, void *, void *); // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  KIRQL v10; // al
  char **v11; // r9
  PVOID *v12; // r8
  __int64 v13; // rbx
  char *v14; // rcx
  char *j; // rax
  void (__fastcall *v16)(_QWORD); // rax

  v2 = *(_DWORD *)P - 4;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      v8 = (_QWORD *)*((_QWORD *)P + 217);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      *v8 = 0LL;
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      *((_QWORD *)P + 217) = 0LL;
      ExFreePoolWithTag(v8, 0x42696350u);
      goto LABEL_32;
    }
    if ( v3 != 1 )
      goto LABEL_32;
    if ( P[1792] && *((_QWORD *)P + 225) )
    {
      PciDestroyHotPlugController();
      ObfDereferenceObject(*(PVOID *)(**((_QWORD **)P + 1) + 264LL));
    }
    ExpressBridgeUnregisterBridgeForAspmCallbacks(P);
    v4 = *((_QWORD *)P + 239);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    v5 = *(char **)(v4 + 8);
    if ( v5 == P )
    {
      *(_QWORD *)(v4 + 8) = *((_QWORD *)P + 9);
    }
    else
    {
      for ( i = (char *)*((_QWORD *)v5 + 9); i; i = (char *)*((_QWORD *)i + 9) )
      {
        if ( i == P )
        {
          *((_QWORD *)v5 + 9) = *((_QWORD *)P + 9);
          break;
        }
        v5 = i;
      }
    }
    p_DeferredRoutine = &WPP_MAIN_CB.Dpc.DeferredRoutine;
  }
  else
  {
    if ( P[1792] && *((_QWORD *)P + 225) )
      PciDestroyHotPlugController();
    v9 = *(_QWORD *)(**((_QWORD **)P + 1) + 136LL);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1256));
    v11 = (char **)*((_QWORD *)P + 245);
    if ( v11[1] != P + 1960 || (v12 = (PVOID *)*((_QWORD *)P + 246), *v12 != P + 1960) )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = (char *)v12;
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1256), v10);
    ObfDereferenceObject(*(PVOID *)(**((_QWORD **)P + 1) + 264LL));
    ExpressBridgeUnregisterBridgeForAspmCallbacks(P);
    v13 = *((_QWORD *)P + 2);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v13 + 32), Executive, 0, 0, 0LL);
    v14 = *(char **)(v13 + 24);
    if ( v14 == P )
    {
      *(_QWORD *)(v13 + 24) = *((_QWORD *)P + 9);
    }
    else
    {
      for ( j = (char *)*((_QWORD *)v14 + 9); j; j = (char *)*((_QWORD *)j + 9) )
      {
        if ( j == P )
        {
          *((_QWORD *)v14 + 9) = *((_QWORD *)P + 9);
          break;
        }
        v14 = j;
      }
    }
    p_DeferredRoutine = (void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 32);
  }
  KeSetEvent((PRKEVENT)p_DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
LABEL_32:
  IoUninitializeWorkItem(*((PIO_WORKITEM *)P + 210));
  ExFreePoolWithTag(*((PVOID *)P + 210), 0x42696350u);
  v16 = (void (__fastcall *)(_QWORD))*((_QWORD *)P + 4);
  if ( v16 )
    v16(*(_QWORD *)(*((_QWORD *)P + 1) + 1024LL));
  ExFreePoolWithTag(P, 0x42696350u);
}
