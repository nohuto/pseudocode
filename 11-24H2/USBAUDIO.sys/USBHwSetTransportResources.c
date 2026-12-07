/*
 * XREFs of USBHwSetTransportResources
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwSetTransportResources(int a1, _QWORD *a2, int *a3, int a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rbp
  PKSDEVICE Device; // rax
  char v10; // di
  char v11; // dl
  _DWORD *Context; // r14
  char v13; // dl
  int v14; // ecx
  char v15; // dl
  char v16; // dl
  char v17; // dl
  int v18; // eax
  char v19; // dl
  __int64 v21; // [rsp+20h] [rbp-58h]

  v7 = 0;
  v8 = *(_QWORD *)(a2[2] + 144LL);
  Device = KsGetDevice(a2);
  v10 = 1;
  if ( Device )
  {
    Context = Device->Context;
    if ( a1 != 2 )
    {
      if ( a1 == 4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v15 = 0;
        }
        if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v21,
            9u,
            0x16u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
        v14 = 0;
      }
      else
      {
        if ( a1 != 8 )
        {
          goto LABEL_48;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v13 = 0;
        }
        if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v13,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v21,
            9u,
            0x17u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
        v14 = 1;
      }
      if ( Context[217] == 2 )
      {
        if ( a4 == 4 )
        {
          v18 = *a3;
          if ( v14 )
          {
            *(_DWORD *)(v8 + 228) = v18;
          }
          else
          {
            *(_DWORD *)(v8 + 224) = v18;
          }
          goto LABEL_49;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v17 = 0;
        }
        if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v21,
            9u,
            0x19u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v21,
            9u,
            0x18u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
      }
    }
LABEL_48:
    v7 = -1073741811;
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v11 = 0;
  }
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      9u,
      0x15u,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
  }
  v7 = -1073741437;
LABEL_49:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v19 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v19 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v19,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      9u,
      0x1Eu,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
  }
  return v7;
}
