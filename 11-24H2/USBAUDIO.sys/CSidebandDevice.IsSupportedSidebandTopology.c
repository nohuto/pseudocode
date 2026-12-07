/*
 * XREFs of ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 * Callers:
 *     IsSupportedSidebandTopology
 * Callees:
 *     ?FindConnectedCapturePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?ValidateSupportedSidebandTopologyEndpointCategory@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     ?ValidateSupportedSidebandTopologyPathNodes@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@KK@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::IsSupportedSidebandTopology(struct _KSFILTER_DESCRIPTOR *a1)
{
  unsigned int v1; // edi
  unsigned int v2; // edx
  unsigned int v4; // r15d
  char v5; // bl
  int v6; // eax
  unsigned int v7; // r13d
  unsigned int v8; // r9d
  unsigned int v9; // r12d
  ULONG v10; // ebp
  __int64 v11; // r9
  unsigned int v12; // r12d
  __int64 v13; // r10
  char *v14; // r14
  __int64 v15; // rax
  char v16; // dl
  char v17; // r8
  int v18; // eax
  __int64 v19; // rax
  char v20; // dl
  char v21; // r8
  int v22; // eax
  int ConnectedCapturePin; // eax
  int v24; // ecx
  unsigned int v25; // ecx
  __int64 v27; // [rsp+20h] [rbp-98h]
  __int64 v28; // [rsp+28h] [rbp-90h]
  int v29; // [rsp+60h] [rbp-58h]
  unsigned int v30; // [rsp+64h] [rbp-54h]
  unsigned int v31[20]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int v34; // [rsp+D0h] [rbp+18h]
  unsigned int v35; // [rsp+D8h] [rbp+20h]

  v1 = -1;
  v2 = 0;
  v32 = -1;
  v4 = 0;
  v33 = -1;
  v5 = 1;
  v31[0] = -1;
  v6 = 0;
  v7 = 0;
  v29 = 0;
  v8 = 0;
  v34 = 0;
  v9 = -1;
  v30 = -1;
  v10 = 0;
  if ( !a1->PinDescriptorsCount )
  {
    goto LABEL_81;
  }
  v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
  v12 = 0;
  v13 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
  do
  {
    v14 = (char *)a1->PinDescriptors + a1->PinDescriptorSize * v10;
    if ( *((_DWORD *)v14 + 17) == 4 )
    {
      goto LABEL_22;
    }
    v15 = *((_QWORD *)v14 + 7);
    if ( *(_QWORD *)(*(_QWORD *)v15 + 32LL) != v13 || *(_QWORD *)(*(_QWORD *)v15 + 40LL) != v11 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          WPP_GLOBAL_Control->AutoLogContext,
          v27,
          9u,
          0x3Au,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
        v13 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
      }
      v18 = *((_DWORD *)v14 + 16);
      if ( v18 == 1 )
      {
        ++v4;
        v1 = v10;
      }
      else if ( v18 == 2 )
      {
        ++v7;
        v30 = v10;
      }
    }
    if ( *((_DWORD *)v14 + 17) == 4 )
    {
LABEL_22:
      v19 = *((_QWORD *)v14 + 7);
      if ( *(_QWORD *)(*(_QWORD *)v19 + 32LL) == v13 && *(_QWORD *)(*(_QWORD *)v19 + 40LL) == v11 )
      {
        v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v21 = 0;
        }
        if ( v20 || v21 )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            WPP_GLOBAL_Control->AutoLogContext,
            v27,
            9u,
            0x3Bu,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
          v13 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
        }
        v22 = *((_DWORD *)v14 + 16);
        if ( v22 == 1 )
        {
          ++v34;
        }
        else if ( v22 == 2 )
        {
          ++v12;
          ConnectedCapturePin = CSidebandDevice::FindConnectedCapturePin(a1, v10, v31);
          v24 = v29;
          v11 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
          v13 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
          if ( ConnectedCapturePin >= 0 )
          {
            v24 = 1;
          }
          v29 = v24;
        }
      }
    }
    ++v10;
  }
  while ( v10 < a1->PinDescriptorsCount );
  v35 = v12;
  v9 = v33;
  if ( v4 > 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v27,
        9u,
        0x3Cu,
        (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    goto LABEL_97;
  }
  if ( (int)CSidebandDevice::GetBridgePinForDataPin(a1, v1, &v32) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v27,
        v28,
        0x3Du,
        (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
    }
    return 0LL;
  }
  if ( (unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(a1, v32)
    && (unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(a1, v1, v32) )
  {
LABEL_97:
    if ( v7 > 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v5,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v27,
          9u,
          0x3Eu,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
      return 0LL;
    }
    if ( v7 != 1 )
    {
      goto LABEL_80;
    }
    if ( (int)CSidebandDevice::GetBridgePinForDataPin(a1, v30, &v33) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v5,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v27,
          v28,
          0x3Fu,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
      return 0LL;
    }
    v9 = v33;
    if ( (unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(a1, v33) )
    {
      if ( (unsigned int)CSidebandDevice::ValidateSupportedSidebandTopologyPathNodes(a1, v30, v9) )
      {
LABEL_80:
        v1 = v31[0];
        v2 = v34;
        v8 = v35;
        v6 = v29;
LABEL_81:
        v25 = 1;
        if ( v6 && v1 != v9 )
        {
          v25 = 2;
        }
        if ( v8 <= 1 && v2 <= v25 )
        {
          return 1LL;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v5 = 0;
        }
        if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_ddd(
            WPP_GLOBAL_Control->Logger,
            v5,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v27,
            9u,
            0x40u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
      }
    }
  }
  return 0LL;
}
