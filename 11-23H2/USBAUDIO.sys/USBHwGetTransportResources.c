/*
 * XREFs of USBHwGetTransportResources
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwGetTransportResources(int a1, _QWORD *a2, _BYTE *a3, _DWORD *a4)
{
  __int64 v4; // rax
  unsigned int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // r13
  PKSDEVICE Device; // rax
  char v12; // bp
  char v13; // dl
  __int64 v14; // r15
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  char v22; // r8
  USHORT v23; // ax
  char v24; // dl
  int v25; // eax
  char v26; // dl
  int v27; // eax
  char v28; // dl
  unsigned int *v29; // rdx
  size_t v30; // rdi
  char v31; // dl
  char v32; // dl
  unsigned __int8 *v33; // rdx
  char v34; // dl
  __int64 v36; // [rsp+20h] [rbp-58h]

  v4 = a2[2];
  v8 = 0;
  v9 = *(_QWORD *)(v4 + 152);
  v10 = *(_QWORD *)(v4 + 144);
  Device = KsGetDevice(a2);
  v12 = 1;
  if ( !Device )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
        v36,
        9u,
        0xAu,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    }
    goto LABEL_9;
  }
  v14 = *((_QWORD *)Device->Context + 9);
  if ( a1 )
  {
    v15 = a1 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        if ( v28 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v36,
            9u,
            0xEu,
            (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
        }
        v25 = 0;
LABEL_64:
        v29 = *(unsigned int **)(v9 + 80);
        if ( v25 )
        {
          v29 = *(unsigned int **)(v9 + 88);
        }
        if ( !v29 )
        {
LABEL_67:
          v8 = -1073741437;
          goto LABEL_18;
        }
        v30 = *v29;
        goto LABEL_85;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = 16;
          goto LABEL_49;
        }
LABEL_50:
        if ( *a4 )
        {
          if ( *a4 < 4u )
          {
            v8 = -1073741811;
            goto LABEL_102;
          }
          *(_WORD *)a3 = *(_WORD *)(v14 + 8);
          a3[2] = *(_BYTE *)(v10 + 186);
          a3[3] = *(_BYTE *)(v10 + 187);
        }
        else
        {
          v8 = -1073741789;
        }
        *a4 = 4;
        goto LABEL_102;
      }
      v18 = v17 - 2;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 != 1 )
          {
            v8 = -1073741811;
LABEL_18:
            *a4 = 0;
            goto LABEL_102;
          }
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v21 = 0;
          }
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = 17;
LABEL_49:
            WPP_RECORDER_AND_TRACE_SF_(
              v20->Logger,
              v21,
              v22,
              v20->AutoLogContext,
              v36,
              9u,
              v23,
              (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
            goto LABEL_50;
          }
          goto LABEL_50;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        if ( v24 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v36,
            9u,
            0xFu,
            (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
        }
        v25 = 1;
        goto LABEL_64;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      if ( v26 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v36,
          9u,
          0xDu,
          (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
      }
      v27 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v31 = 0;
      }
      if ( v31 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v36,
          9u,
          0xCu,
          (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
      }
      v27 = 0;
    }
    v29 = *(unsigned int **)(v10 + 168);
    if ( v27 )
    {
      v29 = *(unsigned int **)(v10 + 176);
    }
    if ( !v29 )
    {
      goto LABEL_67;
    }
    v30 = *(unsigned __int8 *)v29;
LABEL_85:
    if ( *a4 )
    {
      if ( *a4 < (unsigned int)v30 )
      {
        v8 = -1073741811;
        goto LABEL_102;
      }
      memmove(a3, v29, v30);
    }
    else
    {
      v8 = -1073741789;
    }
LABEL_101:
    *a4 = v30;
    goto LABEL_102;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  if ( v32 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v32,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v36,
      9u,
      0xBu,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  v33 = *(unsigned __int8 **)(v10 + 136);
  if ( v33 )
  {
    LODWORD(v30) = *v33;
    if ( *a4 )
    {
      if ( *a4 < (unsigned int)v30 )
      {
        v8 = -1073741811;
        goto LABEL_102;
      }
      memmove(a3, v33, *v33);
    }
    else
    {
      v8 = -1073741789;
    }
    goto LABEL_101;
  }
  *a4 = 0;
LABEL_9:
  v8 = -1073741437;
LABEL_102:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v34 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v34 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v34,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      v36,
      9u,
      0x12u,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  return v8;
}
