/*
 * XREFs of PropertySetBoolean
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

__int64 __fastcall PropertySetBoolean(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  PKSFILTER FilterFromIrp; // rax
  unsigned __int8 Flink; // si
  int v8; // edi
  _QWORD *p_Descriptor; // r14
  char v10; // bl
  char v11; // dl
  __int64 v12; // rax
  __int64 v13; // rbp
  struct _KSDEVICE *v14; // r14
  __int64 v15; // rsi
  char v16; // dl
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  unsigned int v21; // [rsp+A0h] [rbp+8h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+A8h] [rbp+10h]
  __int64 v23; // [rsp+B0h] [rbp+18h]

  v21 = 0;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  Flink = (unsigned __int8)a3->Flink;
  v8 = -1073741811;
  p_Descriptor = &FilterFromIrp->Descriptor;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF__guid_dd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v18,
      v19,
      0xCu,
      v20,
      a2);
  }
  if ( Flink <= 1u && p_Descriptor )
  {
    v12 = *p_Descriptor;
    v13 = *(unsigned int *)(a2 + 32);
    v14 = (struct _KSDEVICE *)p_Descriptor[2];
    v15 = *(_QWORD *)(v12 + 72) + 168LL * *(unsigned int *)(a2 + 24);
    v23 = *(_QWORD *)(v15 + 128);
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v16,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
        0xAu,
        0xDu,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
    if ( *((_DWORD *)v14->Context + 134) == 1 )
    {
      if ( (unsigned int)v13 < *(_DWORD *)(v15 + 92) )
      {
        v8 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, _QWORD, _LIST_ENTRY *, _DWORD, int, unsigned int *))(v15 + 136))(
               v14,
               v15,
               CurrentStackLocation->Parameters.Read.Length,
               a3,
               v13,
               1,
               &v21);
        if ( v8 >= 0 )
        {
          *(_BYTE *)(v23 + 16 * v13 + 12) = a3->Flink;
          Irp->IoStatus.Information = v21;
          return (unsigned int)v8;
        }
      }
    }
    else if ( DeviceRequestPowerUp(v14) < 0 )
    {
      v8 = -1073741661;
    }
    else
    {
      v8 = QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertySetBoolean);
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
    v10 = 0;
  }
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v18,
      0xAu,
      0xEu,
      (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
  }
  return (unsigned int)v8;
}
