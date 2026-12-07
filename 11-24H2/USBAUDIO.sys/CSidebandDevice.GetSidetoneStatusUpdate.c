/*
 * XREFs of ?GetSidetoneStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetSidetoneStatusUpdate(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned __int32 v5; // ebx
  char v6; // dl
  unsigned int *p_NamedPipeType; // rsi
  char v8; // dl
  NTSTATUS SidetoneImmediate; // eax
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]

  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options != 20 )
  {
    v5 = -1073741306;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        v12,
        0x3Cu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_24;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        this,
                        (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL),
                        *p_NamedPipeType) )
  {
    v5 = -1073741811;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        v12,
        0x3Du,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_24;
  }
  if ( p_NamedPipeType[1] )
  {
    SidetoneImmediate = CSidebandDevice::GetSidetoneImmediate(this, a2);
  }
  else
  {
    SidetoneImmediate = IoCsqInsertIrpEx((PIO_CSQ)(*((_QWORD *)this + 5) + 160LL), a2, 0LL, (char *)this + 112);
  }
  v5 = SidetoneImmediate;
  if ( SidetoneImmediate != STATUS_PENDING )
  {
LABEL_24:
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
  }
  return v5;
}
