/*
 * XREFs of PropertySetTopologyNodeEnable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 */

__int64 __fastcall PropertySetTopologyNodeEnable(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  PKSFILTER FilterFromIrp; // rax
  __int64 v7; // r8
  int v8; // r10d
  struct _KSDEVICE *Context; // rcx
  __int64 v10; // rbx

  FilterFromIrp = KsGetFilterFromIrp(Irp);
  v8 = -1073741811;
  if ( !FilterFromIrp )
  {
    return (unsigned int)v8;
  }
  Context = (struct _KSDEVICE *)FilterFromIrp->Context;
  v10 = (__int64)&FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24)];
  if ( *((_DWORD *)Context->Context + 134) == 1 )
  {
    Irp->IoStatus.Information = 1LL;
    if ( *(_BYTE *)(v10 + 72) )
    {
      if ( LOBYTE(a3->Flink) == *(_BYTE *)(v10 + 73) )
      {
        return 0;
      }
      else
      {
        LOBYTE(v7) = 1;
        v8 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, __int64, _LIST_ENTRY *))(v10 + 144))(
               Context,
               v10,
               v7,
               a3);
        if ( v8 >= 0 )
        {
          *(_BYTE *)(v10 + 73) = a3->Flink;
        }
      }
    }
    return (unsigned int)v8;
  }
  if ( DeviceRequestPowerUp(Context) < 0 )
  {
    return 3221225635LL;
  }
  else
  {
    return QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertySetTopologyNodeEnable);
  }
}
