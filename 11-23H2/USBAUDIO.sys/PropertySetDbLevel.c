/*
 * XREFs of PropertySetDbLevel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 *     WPP_RECORDER_AND_TRACE_SF__guid_dd
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

__int64 __fastcall PropertySetDbLevel(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  unsigned int v3; // eax
  int Flink; // r12d
  PKSFILTER FilterFromIrp; // r15
  int v8; // edi
  char v9; // si
  char v10; // dl
  const KSFILTER_DESCRIPTOR *Descriptor; // rax
  struct _KSDEVICE *Context; // r15
  __int64 v13; // r14
  __int64 v14; // rbp
  char v15; // dl
  _DWORD *v17; // rbp
  int v18; // ebx
  _LIST_ENTRY *v19; // r9
  _IO_STACK_LOCATION *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+38h] [rbp-70h]
  unsigned int v24; // [rsp+B0h] [rbp+8h]
  unsigned int v25; // [rsp+B8h] [rbp+10h] BYREF
  _LIST_ENTRY *v26; // [rsp+C0h] [rbp+18h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+C8h] [rbp+20h]

  v26 = a3;
  v3 = *(_DWORD *)(a2 + 32);
  v25 = 0;
  Flink = (int)a3->Flink;
  v24 = v3;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  v8 = -1073741811;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF__guid_dd(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      v22,
      0x13u,
      v23,
      a2);
  }
  if ( FilterFromIrp )
  {
    Descriptor = FilterFromIrp->Descriptor;
    Context = (struct _KSDEVICE *)FilterFromIrp->Context;
    v13 = (__int64)&Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24)];
    v14 = *(_QWORD *)(v13 + 128);
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v21,
        0xAu,
        0x14u,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
    if ( *((_DWORD *)Context->Context + 134) == 1 )
    {
      if ( v24 < *(_DWORD *)(v13 + 92) )
      {
        v17 = (_DWORD *)(32LL * v24 + v14);
        v18 = v17[7];
        if ( Flink <= v18 )
        {
          v18 = Flink;
          if ( Flink < v17[6] )
          {
            v18 = v17[6];
          }
        }
        v19 = v26;
        v20 = CurrentStackLocation;
        LODWORD(v26->Flink) = v18;
        v8 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, _QWORD, _LIST_ENTRY *, unsigned int, int, unsigned int *))(v13 + 136))(
               Context,
               v13,
               v20->Parameters.Read.Length,
               v19,
               v24,
               1,
               &v25);
        if ( v8 >= 0 )
        {
          v17[3] = v18;
          Irp->IoStatus.Information = v25;
          return (unsigned int)v8;
        }
      }
    }
    else if ( DeviceRequestPowerUp(Context) < 0 )
    {
      v8 = -1073741661;
    }
    else
    {
      v8 = QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, v26, (_LIST_ENTRY *)PropertySetDbLevel);
      if ( v8 >= 0 )
      {
        return (unsigned int)v8;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      0xAu,
      0x15u,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  return (unsigned int)v8;
}
