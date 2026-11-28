/*
 * XREFs of Xrb_UrbCompletion @ 0x1C0001B70
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0001CD0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_UrbCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _DWORD *Context)
{
  int v3; // eax
  __int64 v6; // rax
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // rcx

  v3 = Context[1];
  if ( v3 != 0x40000000 )
  {
    v7 = 0;
    if ( v3 > -1073737728 )
    {
      if ( v3 == -1073713152 )
        goto LABEL_4;
      if ( v3 == -1073676288 )
      {
        v8 = -1073741536;
        goto LABEL_5;
      }
      if ( (unsigned int)v3 < 2 )
      {
        v8 = 0;
        goto LABEL_5;
      }
    }
    else
    {
      switch ( v3 )
      {
        case -1073737728:
          v8 = -1073741670;
          goto LABEL_5;
        case -2147483136:
        case -2147482880:
        case -2147482112:
        case -1073739264:
          v8 = -1073741811;
          goto LABEL_5;
        case -1073738240:
          v8 = -1073741637;
          goto LABEL_5;
      }
    }
    v8 = -1073741823;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_1C002A8C0);
  v7 = 0;
  if ( *(_BYTE *)(v6 + 396) )
  {
    Context[1] = -1073713152;
LABEL_4:
    v8 = -1073741810;
LABEL_5:
    Irp->IoStatus.Status = v8;
    goto LABEL_6;
  }
  Context[1] = -1073676288;
LABEL_6:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *((_WORD *)Context + 1) == 53 )
  {
    Endpoint_StaticStreamsEnableUrbCompleteFromHcd(*((_QWORD *)Context + 3) - 16LL, Context, Irp);
    return (unsigned int)-1073741802;
  }
  if ( *((_WORD *)Context + 1) == 54 )
  {
    v9 = *((_QWORD *)Context + 3);
    *(_QWORD *)(v9 + 696) = Irp;
    StateMachineEngine_EventAdd(v9 + 272, 3957522737LL);
    return (unsigned int)-1073741802;
  }
  *(Context - 17) = -1412628480;
  return v7;
}
