/*
 * XREFs of ?GetSidetoneVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dq
 */

__int64 __fastcall CSidebandDevice::GetSidetoneVolumePropertyValues(CSidebandDevice *this, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  NTSTATUS SidetoneVolumePropertyBasicSupport; // ebx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // dl
  char v8; // r8
  USHORT v9; // r9
  unsigned int *p_NamedPipeType; // rax
  int v11; // ebp
  PVOID UserBuffer; // r9
  char v13; // dl
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  unsigned int Length; // [rsp+70h] [rbp+8h] BYREF

  Irp->IoStatus.Information = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options == 4 )
  {
    p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    v11 = *p_NamedPipeType;
    if ( (unsigned int)CSidebandDevice::IsValidEndpointIndex(
                         this,
                         (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL),
                         *p_NamedPipeType) )
    {
      UserBuffer = Irp->UserBuffer;
      Length = CurrentStackLocation->Parameters.Read.Length;
      SidetoneVolumePropertyBasicSupport = CSidebandDevice::GetSidetoneVolumePropertyBasicSupport(
                                             this,
                                             v11,
                                             &Length,
                                             (__int64)UserBuffer);
      if ( SidetoneVolumePropertyBasicSupport >= 0 )
      {
        Irp->IoStatus.Information = Length;
      }
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dq(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v15,
          v16,
          0x3Bu,
          v17);
      }
    }
    else
    {
      SidetoneVolumePropertyBasicSupport = STATUS_INVALID_PARAMETER;
      v6 = WPP_GLOBAL_Control;
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v9 = 58;
        goto LABEL_10;
      }
    }
  }
  else
  {
    SidetoneVolumePropertyBasicSupport = STATUS_INVALID_BUFFER_SIZE;
    v6 = WPP_GLOBAL_Control;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = 57;
LABEL_10:
      WPP_RECORDER_AND_TRACE_SF_dd(
        v6->Logger,
        v7,
        v8,
        v6->AutoLogContext,
        v15,
        v16,
        v9,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
  }
  Irp->IoStatus.Status = SidetoneVolumePropertyBasicSupport;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)SidetoneVolumePropertyBasicSupport;
}
