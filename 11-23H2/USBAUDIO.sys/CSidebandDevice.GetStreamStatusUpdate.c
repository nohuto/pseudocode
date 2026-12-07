/*
 * XREFs of ?GetStreamStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetStreamStatusUpdate(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned __int32 inserted; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bl
  char v8; // r8
  USHORT v9; // ax
  char v10; // bl
  char v11; // dl
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  unsigned int *p_NamedPipeType; // [rsp+80h] [rbp+8h]

  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options != 12 )
  {
    inserted = -1073741306;
    v6 = WPP_GLOBAL_Control;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_40;
    }
    v9 = 105;
    goto LABEL_10;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        this,
                        (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL),
                        *p_NamedPipeType) )
  {
    inserted = -1073741811;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        v14,
        0x6Au,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_40;
  }
  v7 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      9u,
      0x6Bu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  if ( p_NamedPipeType[1] )
  {
    if ( CurrentStackLocation->Parameters.Read.Length != 12 )
    {
      inserted = -1073741306;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_40;
      }
      v9 = 108;
LABEL_10:
      WPP_RECORDER_AND_TRACE_SF_dd(
        v6->Logger,
        v7,
        v8,
        v6->AutoLogContext,
        v13,
        v14,
        v9,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_40;
    }
    *((_DWORD *)a2->UserBuffer + 2) = 0;
    inserted = 0;
    a2->IoStatus.Information = 12LL;
LABEL_40:
    a2->IoStatus.Status = inserted;
    IofCompleteRequest(a2, 0);
    return inserted;
  }
  inserted = IoCsqInsertIrpEx((PIO_CSQ)(*((_QWORD *)this + 5) + 160LL), a2, 0LL, (char *)this + 128);
  if ( inserted != 259 )
  {
    goto LABEL_40;
  }
  return inserted;
}
