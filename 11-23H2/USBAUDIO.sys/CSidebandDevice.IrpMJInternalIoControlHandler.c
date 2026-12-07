/*
 * XREFs of ?IrpMJInternalIoControlHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::IrpMJInternalIoControlHandler(
        CSidebandDevice *this,
        struct _DEVICE_OBJECT *a2,
        struct _IRP *a3)
{
  char v5; // di
  char v6; // dl
  char v7; // r8
  ULONG LowPart; // ecx
  ULONG v9; // ecx
  ULONG v10; // ecx
  ULONG v11; // ecx
  bool v12; // zf
  ULONG v13; // ecx
  bool v14; // zf
  ULONG v15; // ecx
  ULONG v16; // ecx
  bool v17; // zf
  ULONG v18; // ecx
  ULONG v19; // ecx
  unsigned __int32 inserted; // ebx
  char v21; // dl
  __int64 v23; // [rsp+20h] [rbp-48h]

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0xA2u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  LowPart = a3->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart > 0x220037 )
  {
    if ( LowPart > 0x22004F )
    {
      v19 = LowPart - 2228307;
      if ( !v19 )
      {
        goto LABEL_33;
      }
      v18 = v19 - 12;
      v17 = v18 == 0;
      goto LABEL_28;
    }
    if ( LowPart == 2228303 )
    {
      goto LABEL_33;
    }
    v15 = LowPart - 2228283;
    v14 = v15 == 0;
LABEL_20:
    if ( v14 )
    {
      goto LABEL_33;
    }
    v16 = v15 - 4;
    if ( !v16 )
    {
      goto LABEL_33;
    }
    v18 = v16 - 4;
    v17 = v18 == 0;
LABEL_28:
    if ( !v17 )
    {
      v13 = v18 - 4;
      v12 = v13 == 0;
      goto LABEL_30;
    }
LABEL_33:
    inserted = IoCsqInsertIrpEx((PIO_CSQ)(*((_QWORD *)this + 5) + 160LL), a3, 0LL, (char *)this + 64);
    goto LABEL_34;
  }
  if ( LowPart == 2228279 )
  {
    goto LABEL_33;
  }
  if ( LowPart > 0x22001F )
  {
    v15 = LowPart - 2228259;
    v14 = v15 == 0;
    goto LABEL_20;
  }
  if ( LowPart == 2228255 )
  {
    goto LABEL_33;
  }
  v9 = LowPart - 2228231;
  if ( !v9 )
  {
    goto LABEL_33;
  }
  v10 = v9 - 4;
  if ( !v10 )
  {
    goto LABEL_33;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    goto LABEL_33;
  }
  v13 = v11 - 8;
  v12 = v13 == 0;
LABEL_30:
  if ( v12 || v13 == 4 )
  {
    goto LABEL_33;
  }
  inserted = -1073741822;
  a3->IoStatus.Information = 0LL;
  a3->IoStatus.Status = STATUS_NOT_IMPLEMENTED;
  IofCompleteRequest(a3, 0);
LABEL_34:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v21 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0xA3u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return inserted;
}
