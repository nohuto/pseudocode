/*
 * XREFs of ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 * Callers:
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?FindConnectedCapturePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetSidetoneNodes(
        unsigned int a1,
        struct _KSFILTER_DESCRIPTOR *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v5; // ebp
  unsigned int v6; // esi
  int ConnectedCapturePin; // ebx
  char v10; // di
  char v11; // dl
  char v12; // r8
  ULONG ConnectionsCount; // edx
  int v14; // ecx
  __int64 v15; // r8
  ULONG *p_ToNodePin; // rax
  char v17; // dl
  _LIST_ENTRY *Flink; // rbx
  char v19; // dl
  char v20; // r8
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  _LIST_ENTRY *v24; // rcx
  _LIST_ENTRY *Blink; // rax
  _DWORD *v26; // rax
  char v27; // dl
  __int64 v29; // [rsp+20h] [rbp-88h]
  struct _LIST_ENTRY P[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int *v32; // [rsp+C0h] [rbp+18h]

  v32 = a3;
  v31 = -1;
  v5 = -1;
  v6 = -1;
  ConnectedCapturePin = -1073741275;
  v10 = 1;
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
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      v29,
      9u,
      0x31u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  ConnectionsCount = a2->ConnectionsCount;
  v14 = 0;
  if ( ConnectionsCount )
  {
    v15 = ConnectionsCount;
    p_ToNodePin = &a2->Connections->ToNodePin;
    do
    {
      if ( *(p_ToNodePin - 1) == -1 && *p_ToNodePin == a1 )
      {
        v14 = 1;
      }
      p_ToNodePin += 4;
      --v15;
    }
    while ( v15 );
    if ( v14 )
    {
      ConnectedCapturePin = CSidebandDevice::FindConnectedCapturePin(a2, a1, &v31);
      if ( ConnectedCapturePin >= 0 )
      {
        P[0].Blink = P;
        P[0].Flink = P;
        if ( (int)CSidebandDevice::GetNodesInPath(a2, v31, a1, P) < 0 )
        {
          goto LABEL_66;
        }
        while ( 1 )
        {
          Flink = P[0].Flink;
          if ( P[0].Flink == P )
          {
            break;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v19 = 0;
          }
          if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v20 = 0;
          }
          if ( v19 || v20 )
          {
            WPP_RECORDER_AND_TRACE_SF_ddd(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              WPP_GLOBAL_Control->AutoLogContext,
              v29,
              9u,
              0x33u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          v21 = *(const GUID **)((char *)&a2->NodeDescriptors->Type + a2->NodeDescriptorSize * LODWORD(Flink[1].Flink));
          v22 = *v21 - *(_QWORD *)&GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data1;
          if ( *v21 == *(_QWORD *)&GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data1 )
          {
            v22 = v21[1] - *(_QWORD *)GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1.Data4;
          }
          if ( !v22 && v5 == -1 )
          {
            v5 = (int)Flink[1].Flink;
          }
          v23 = *v21 - *(_QWORD *)&GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data1;
          if ( *v21 == *(_QWORD *)&GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data1 )
          {
            v23 = v21[1] - *(_QWORD *)GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1.Data4;
          }
          if ( !v23 && v6 == -1 )
          {
            v6 = (unsigned int)Flink[1].Flink;
          }
          v24 = Flink->Flink;
          if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
          {
            __fastfail(3u);
          }
          Blink->Flink = v24;
          v24->Blink = Blink;
          ExFreePool(Flink);
        }
        if ( v5 == -1 && v6 == -1 )
        {
LABEL_66:
          ConnectedCapturePin = -1073741275;
        }
        else
        {
          v26 = v32;
          ConnectedCapturePin = 0;
          *a4 = v6;
          *v26 = v5;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v17,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v29,
            9u,
            0x32u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v27 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v27 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v27,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v29,
      9u,
      0x34u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)ConnectedCapturePin;
}
