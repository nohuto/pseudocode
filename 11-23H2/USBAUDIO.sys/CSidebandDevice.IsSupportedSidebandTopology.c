/*
 * XREFs of ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 * Callers:
 *     IsSupportedSidebandTopology
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?ValidateSupportedSidebandTopologyEndpointCategory@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     ?ValidateSupportedSidebandTopologyPathNodes@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@KK@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::IsSupportedSidebandTopology(struct _KSFILTER_DESCRIPTOR *a1)
{
  unsigned int v1; // ebx
  int v2; // r14d
  unsigned int v4; // r12d
  char v5; // di
  unsigned int v6; // r9d
  int v7; // r13d
  ULONG v8; // ebp
  char *v9; // r15
  __int64 v10; // rcx
  char v11; // dl
  char v12; // r8
  int v13; // eax
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // r8
  USHORT v16; // ax
  WPP_TRACE_CONTROL_BLOCK *v18; // r10
  char v19; // r8
  USHORT v20; // cx
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  unsigned int v23; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+18h]

  v1 = 0;
  v2 = -1;
  v25 = 0;
  v4 = 0;
  v5 = 1;
  v6 = 0;
  v7 = -1;
  v23 = -1;
  v8 = 0;
  v24 = -1;
  if ( a1->PinDescriptorsCount )
  {
    do
    {
      v9 = (char *)a1->PinDescriptors + a1->PinDescriptorSize * v8;
      if ( *((_DWORD *)v9 + 17) != 4 )
      {
        v10 = **((_QWORD **)v9 + 7);
        if ( *(_QWORD *)(v10 + 32) != *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1
          || *(_QWORD *)(v10 + 40) != *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v11 = 0;
          }
          if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v12 = 0;
          }
          if ( v11 || v12 )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v11,
              v12,
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              9u,
              0x3Au,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
            v6 = v25;
          }
          v13 = *((_DWORD *)v9 + 16);
          if ( v13 == 1 )
          {
            ++v4;
            v2 = v8;
          }
          else if ( v13 == 2 )
          {
            ++v6;
            v7 = v8;
            v25 = v6;
          }
        }
      }
      ++v8;
    }
    while ( v8 < a1->PinDescriptorsCount );
    if ( v4 > 1 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v16 = 59;
      goto LABEL_36;
    }
    if ( v6 > 1 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v16 = 60;
LABEL_36:
      WPP_RECORDER_AND_TRACE_SF_d(
        v14->Logger,
        v5,
        v15,
        v14->AutoLogContext,
        v21,
        9u,
        v16,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      return 0LL;
    }
  }
  if ( (int)CSidebandDevice::GetBridgePinForDataPin(a1, v2, &v23) < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v20 = 61;
    goto LABEL_55;
  }
  if ( !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(a1, v23) )
  {
    return 0LL;
  }
  if ( (int)CSidebandDevice::GetBridgePinForDataPin(a1, v7, &v24) < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v20 = 62;
LABEL_55:
    WPP_RECORDER_AND_TRACE_SF_dd(
      v18->Logger,
      v5,
      v19,
      v18->AutoLogContext,
      v21,
      v22,
      v20,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    return 0LL;
  }
  if ( !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(a1, v24)
    || !(unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(a1, v2, v23) )
  {
    return 0LL;
  }
  LOBYTE(v1) = (unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(a1, v7, v24) != 0;
  return v1;
}
