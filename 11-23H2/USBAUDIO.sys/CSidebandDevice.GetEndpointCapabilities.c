/*
 * XREFs of ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?IsFeedbackSupported@CSidebandDevice@@AEAAJPEAU_KSDEVICE@@KPEAH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetEndpointCapabilities(
        CSidebandDevice *this,
        int a2,
        struct _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES *a3)
{
  struct _KSFILTER_DESCRIPTOR *v6; // rsi
  char v7; // bl
  char v8; // dl
  char v9; // r8
  int BridgePinForDataPin; // edi
  unsigned int v11; // edi
  int NodeOfType; // eax
  char v13; // dl
  char v14; // dl
  int v15; // eax
  char v16; // dl
  char v17; // dl
  int SidetoneNodes; // eax
  char v19; // dl
  char v20; // dl
  int v21; // ecx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // dl
  char v24; // r8
  USHORT v25; // ax
  char v26; // dl
  unsigned int *v28; // [rsp+20h] [rbp-50h]
  unsigned int *v29; // [rsp+20h] [rbp-50h]
  unsigned int *v30; // [rsp+20h] [rbp-50h]
  __int64 v31; // [rsp+28h] [rbp-48h]
  unsigned int v32; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v33; // [rsp+64h] [rbp-Ch] BYREF
  unsigned int v34; // [rsp+68h] [rbp-8h] BYREF
  int v35; // [rsp+6Ch] [rbp-4h] BYREF
  unsigned int v36; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v37; // [rsp+C8h] [rbp+58h] BYREF

  v6 = (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL);
  v36 = -1;
  v37 = -1;
  v35 = 0;
  v32 = -1;
  v33 = -1;
  v34 = -1;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v28,
      9u,
      0x42u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  BridgePinForDataPin = CSidebandDevice::GetBridgePinForDataPin(v6, a2, &v36);
  if ( BridgePinForDataPin < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v28,
        9u,
        0x43u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
    return (unsigned int)BridgePinForDataPin;
  }
  v11 = v36;
  NodeOfType = CSidebandDevice::GetNodeOfType(v36, a2, v6, &GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1, &v37);
  if ( NodeOfType < 0 )
  {
    if ( NodeOfType == -1073741275 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v14,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v29,
          v31,
          0x45u,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
    }
  }
  else
  {
    a3->Volume = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_ddd(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v29,
        9u,
        0x44u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  v15 = CSidebandDevice::GetNodeOfType(v11, a2, v6, &GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1, &v32);
  if ( v15 < 0 )
  {
    if ( v15 == -1073741275 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v17,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v30,
          v31,
          0x47u,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
    }
  }
  else
  {
    a3->Mute = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_ddd(
        WPP_GLOBAL_Control->Logger,
        v16,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v30,
        9u,
        0x46u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  SidetoneNodes = CSidebandDevice::GetSidetoneNodes(v11, v6, &v34, &v33);
  if ( SidetoneNodes < 0 )
  {
    if ( SidetoneNodes == -1073741275 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v30,
          9u,
          0x49u,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
    }
  }
  else
  {
    a3->Sidetone = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v19,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v30,
        v31,
        0x48u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  BridgePinForDataPin = CSidebandDevice::IsFeedbackSupported(this, *((struct _KSDEVICE **)this + 4), a2, &v35);
  if ( BridgePinForDataPin >= 0 )
  {
    v21 = v35;
    a3->Feedback = v35;
    if ( v21 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v23 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_84;
      }
      v25 = 74;
    }
    else
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v23 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_84;
      }
      v25 = 75;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v22->Logger,
      v23,
      v24,
      v22->AutoLogContext,
      (__int64)v30,
      9u,
      v25,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
LABEL_84:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v26 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v26,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v30,
      9u,
      0x4Cu,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return (unsigned int)BridgePinForDataPin;
}
