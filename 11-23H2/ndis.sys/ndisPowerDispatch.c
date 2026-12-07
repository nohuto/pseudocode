/*
 * XREFs of ?ndisPowerDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueuePowerIrp@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisSetPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPowerDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  void *DeviceExtension; // rdi
  _DEVICE_OBJECT *v5; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  NTSTATUS Power; // eax
  unsigned __int32 v8; // esi
  _IO_STACK_LOCATION *v10; // rax
  _IO_STACK_LOCATION *v11; // rax
  _IO_STACK_LOCATION *v12; // rax
  char v13[8]; // [rsp+30h] [rbp-28h]

  DeviceExtension = a1->DeviceExtension;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x6Cu,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      DeviceExtension,
      a2);
  }
  if ( *(_BYTE *)DeviceExtension != 17 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x6Du,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        a1,
        a2);
    }
    v8 = -1073741808;
    a2->IoStatus.Status = -1073741808;
    goto LABEL_26;
  }
  v5 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 480);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x6Eu,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      DeviceExtension);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x70u,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          DeviceExtension);
      }
      CurrentStackLocation->Parameters.Read.Length = *((_DWORD *)DeviceExtension + 333);
      v11 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
      *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&v11[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v11->Parameters.ReadWriteConfig.Length;
      v11[-1].FileObject = v11->FileObject;
      v11[-1].Control = 0;
      v12 = a2->Tail.Overlay.CurrentStackLocation;
      v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ndisWaitWakeIoCompletion;
      v12[-1].Context = DeviceExtension;
      v12[-1].Control = -32;
      goto LABEL_36;
    case 1u:
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x6Fu,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          DeviceExtension);
      }
      v10 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
      *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&v10[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v10->Parameters.ReadWriteConfig.Length;
      v10[-1].FileObject = v10->FileObject;
      v10[-1].Control = 0;
      v8 = IoSynchronousCallDriver(v5, a2);
      a2->IoStatus.Status = v8;
LABEL_26:
      IofCompleteRequest(a2, 0);
      goto LABEL_14;
    case 2u:
      if ( !KeGetCurrentIrql() )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x72u,
            (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
            DeviceExtension);
        }
        Power = ndisSetPower(a2, CurrentStackLocation, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
        goto LABEL_13;
      }
      goto LABEL_30;
  }
  if ( CurrentStackLocation->MinorFunction != 3 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = CurrentStackLocation->MinorFunction;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x73u,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        DeviceExtension,
        *(_QWORD *)v13);
    }
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
LABEL_36:
    Power = IofCallDriver(v5, a2);
LABEL_13:
    v8 = Power;
    goto LABEL_14;
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x71u,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        DeviceExtension);
    }
    Power = ndisQueryPower(a2, CurrentStackLocation, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
    goto LABEL_13;
  }
LABEL_30:
  ndisQueuePowerIrp((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, a2);
  v8 = 259;
LABEL_14:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = v8;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x74u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      DeviceExtension,
      *(_QWORD *)v13);
  }
  return v8;
}
