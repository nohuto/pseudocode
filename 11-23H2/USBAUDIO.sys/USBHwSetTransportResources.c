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
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  char v18; // r8
  USHORT v19; // ax
  int v20; // eax
  char v21; // dl
  __int64 v23; // [rsp+20h] [rbp-58h]

  v7 = 0;
  v8 = *(_QWORD *)(a2[2] + 144LL);
  Device = KsGetDevice(a2);
  v10 = 1;
  if ( Device )
  {
    Context = Device->Context;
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
          v23,
          9u,
          0x14u,
          (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
      }
      v14 = 0;
    }
    else
    {
      if ( a1 != 8 )
      {
        v7 = -1073741811;
        goto LABEL_50;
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
          v23,
          9u,
          0x15u,
          (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
      }
      v14 = 1;
    }
    if ( Context[215] == 2 )
    {
      if ( a4 == 4 )
      {
        v20 = *a3;
        if ( v14 )
        {
          *(_DWORD *)(v8 + 228) = v20;
        }
        else
        {
          *(_DWORD *)(v8 + 224) = v20;
        }
        goto LABEL_50;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v17 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
LABEL_38:
        v7 = -1073741811;
        goto LABEL_50;
      }
      v19 = 23;
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v17 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v19 = 22;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v16->Logger,
      v17,
      v18,
      v16->AutoLogContext,
      v23,
      9u,
      v19,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    goto LABEL_38;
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
      v23,
      9u,
      0x13u,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  v7 = -1073741437;
LABEL_50:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v21 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x18u,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  return v7;
}
