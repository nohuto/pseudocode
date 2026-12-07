/*
 * XREFs of ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 * Callers:
 *     ?CreateKsPin@CSidebandDevice@@AEAAJKPEATKSDATAFORMAT@@PEAPEAU_KSPIN@@@Z
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMuteImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetPinFromEpIndex(
        CSidebandDevice *this,
        int a2,
        unsigned int *a3,
        struct _KSPIN_DESCRIPTOR_EX **a4)
{
  unsigned int v8; // edi
  char v9; // bl
  char v10; // dl
  char v11; // r8
  __int64 v12; // rax
  int v13; // r8d
  unsigned int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  char v19; // dl
  char v20; // r8
  char v21; // dl
  __int64 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+28h] [rbp-40h]

  v8 = -1073741811;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x4Du,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  v12 = *((_QWORD *)this + 4);
  v13 = 0;
  *a3 = -1;
  v14 = 0;
  *a4 = 0LL;
  v15 = *(_QWORD *)(v12 + 16);
  while ( v14 < *(_DWORD *)(v15 + 160) )
  {
    v16 = *(_QWORD *)(v15 + 168) + *(_DWORD *)(v15 + 164) * v14;
    if ( *(_DWORD *)(v16 + 68) != 4 )
    {
      v17 = **(_QWORD **)(v16 + 56);
      v18 = *(_QWORD *)(v17 + 32) - *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
      if ( !v18 )
      {
        v18 = *(_QWORD *)(v17 + 40) - *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
      }
      if ( v18 )
      {
        if ( a2 == v13 )
        {
          *a3 = v14;
          *a4 = (struct _KSPIN_DESCRIPTOR_EX *)v16;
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
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              WPP_GLOBAL_Control->AutoLogContext,
              v23,
              v24,
              0x4Eu,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          v8 = 0;
          break;
        }
        ++v13;
      }
    }
    ++v14;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v21 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x4Fu,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return v8;
}
