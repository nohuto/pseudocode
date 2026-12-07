/*
 * XREFs of USBHwGetTransportResources
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwGetTransportResources(int a1, _QWORD *a2, _BYTE *a3, unsigned int *a4)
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
  char v20; // dl
  char v21; // dl
  int v22; // eax
  char v23; // dl
  int v24; // eax
  char v25; // dl
  char v26; // dl
  unsigned __int8 *v27; // rdx
  unsigned int v28; // edi
  size_t v29; // r8
  char v30; // dl
  char v31; // dl
  unsigned __int8 *v32; // rdx
  char v33; // dl
  __int64 v35; // [rsp+20h] [rbp-58h]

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
        v35,
        9u,
        0xAu,
        (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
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
            v35,
            9u,
            0xEu,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
        v22 = 0;
LABEL_63:
        v27 = *(unsigned __int8 **)(v9 + 96);
        if ( v22 )
        {
          v27 = *(unsigned __int8 **)(v9 + 104);
        }
        if ( !v27 )
        {
LABEL_66:
          v8 = -1073741437;
          goto LABEL_18;
        }
        v28 = *(_DWORD *)v27;
        if ( *(_DWORD *)v27 >= 0x52u )
        {
          v28 = 82;
        }
        if ( !*a4 )
        {
          goto LABEL_70;
        }
        if ( *a4 < v28 )
        {
          goto LABEL_72;
        }
        v29 = v28;
        goto LABEL_74;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        if ( v25 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v35,
            9u,
            0x12u,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
        goto LABEL_49;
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
            goto LABEL_104;
          }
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
              v35,
              9u,
              0x13u,
              (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
          }
LABEL_49:
          if ( *a4 )
          {
            if ( *a4 < 4 )
            {
              v8 = -1073741811;
              goto LABEL_104;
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
          goto LABEL_104;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v35,
            9u,
            0xFu,
            (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
        }
        v22 = 1;
        goto LABEL_63;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      if ( v23 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v35,
          9u,
          0xDu,
          (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
      }
      v24 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v30 = 0;
      }
      if ( v30 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v35,
          9u,
          0xCu,
          (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
      }
      v24 = 0;
    }
    v27 = *(unsigned __int8 **)(v10 + 168);
    if ( v24 )
    {
      v27 = *(unsigned __int8 **)(v10 + 176);
    }
    if ( !v27 )
    {
      goto LABEL_66;
    }
    v28 = *v27;
    if ( !*a4 )
    {
LABEL_70:
      v8 = -1073741789;
      goto LABEL_103;
    }
    if ( *a4 < v28 )
    {
LABEL_72:
      v8 = -1073741811;
      goto LABEL_104;
    }
    v29 = *v27;
LABEL_74:
    memmove(a3, v27, v29);
    goto LABEL_103;
  }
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
      v35,
      9u,
      0xBu,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
  }
  v32 = *(unsigned __int8 **)(v10 + 136);
  if ( v32 )
  {
    v28 = *v32;
    if ( *a4 )
    {
      if ( *a4 < v28 )
      {
        v8 = -1073741811;
        goto LABEL_104;
      }
      memmove(a3, v32, *v32);
    }
    else
    {
      v8 = -1073741789;
    }
LABEL_103:
    *a4 = v28;
    goto LABEL_104;
  }
  *a4 = 0;
LABEL_9:
  v8 = -1073741437;
LABEL_104:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v33 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v33 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v33,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      v35,
      9u,
      0x14u,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
  }
  return v8;
}
