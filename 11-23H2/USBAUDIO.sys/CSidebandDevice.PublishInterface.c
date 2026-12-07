/*
 * XREFs of ?PublishInterface@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::PublishInterface(UNICODE_STRING *this)
{
  char v2; // bl
  char v3; // dl
  char v4; // r8
  UNICODE_STRING *v5; // rsi
  NTSTATUS v6; // edi
  char v7; // dl
  char v8; // r8
  PVOID AutoLogContext; // r9
  USHORT v10; // ax
  __int64 Logger; // rcx
  char v12; // dl
  char v13; // dl
  __int64 v15; // [rsp+20h] [rbp-58h]

  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      9u,
      0x14u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  v5 = this + 3;
  v6 = IoRegisterDeviceInterface(
         *(PDEVICE_OBJECT *)(*(_QWORD *)&this[2].Length + 32LL),
         &GUID_DEVINTERFACE_USB_SIDEBAND_AUDIO_HS_HCIBYPASS,
         (PUNICODE_STRING)&ReferenceString,
         this + 3);
  if ( v6 >= 0 )
  {
    v6 = IoSetDeviceInterfaceState(v5, 1u);
    if ( v6 >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v15,
          9u,
          0x17u,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
        v10 = 22;
        Logger = WPP_GLOBAL_Control->Logger;
        goto LABEL_19;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
      v10 = 21;
      Logger = WPP_GLOBAL_Control->Logger;
LABEL_19:
      WPP_RECORDER_AND_TRACE_SF_d(
        Logger,
        v7,
        v8,
        AutoLogContext,
        v15,
        9u,
        v10,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v13 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      9u,
      0x18u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return (unsigned int)v6;
}
