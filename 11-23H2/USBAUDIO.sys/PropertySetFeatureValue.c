/*
 * XREFs of PropertySetFeatureValue
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall PropertySetFeatureValue(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  PKSFILTER FilterFromIrp; // rax
  PKSFILTER v7; // r14
  int v8; // ebp
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v10; // rdi
  char v11; // dl
  struct _KSDEVICE *Context; // rcx
  unsigned int v14; // edx
  __int64 v15; // [rsp+20h] [rbp-58h]
  unsigned int v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = 0;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  v7 = FilterFromIrp;
  v8 = -1073741811;
  if ( !FilterFromIrp )
  {
    return (unsigned int)v8;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v10 = (__int64)&FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24)];
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      0xAu,
      0xBu,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  Context = (struct _KSDEVICE *)v7->Context;
  if ( *((_DWORD *)Context->Context + 134) == 1 )
  {
    v14 = *(_DWORD *)(a2 + 32);
    if ( v14 < *(_DWORD *)(v10 + 92) )
    {
      v8 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, _QWORD, _LIST_ENTRY *, unsigned int, int, unsigned int *))(v10 + 136))(
             Context,
             v10,
             CurrentStackLocation->Parameters.Read.Length,
             a3,
             v14,
             1,
             &v16);
      if ( v8 >= 0 )
      {
        Irp->IoStatus.Information = v16;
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
    return QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertySetFeatureValue);
  }
}
