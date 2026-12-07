/*
 * XREFs of RIMIDECreateDeviceInstancePath
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ
 *     isChildPartition
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDECreateDeviceInstancePath(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        struct _UNICODE_STRING *a4)
{
  unsigned int v5; // ebp
  unsigned int v6; // r14d
  int v7; // esi
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  char v18; // r8
  USHORT v19; // r9
  __int64 v20; // rax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // dl

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = -1073741823;
  if ( !isChildPartition(a1) )
  {
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v10 = SGDGetUserSessionState(v9);
        v11 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Keyboard RID\\%u", *(unsigned int *)(v10 + 432));
        goto LABEL_5;
      }
      if ( v7 != 2 )
      {
        v16 = WPP_GLOBAL_Control;
        v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = 16;
          goto LABEL_20;
        }
        return v8;
      }
      v20 = SGDGetUserSessionState(v9);
      v21 = L"\\??\\Microsoft HID RID\\%04X_%04X\\%u";
      goto LABEL_23;
    }
    v24 = SGDGetUserSessionState(v9);
    v11 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Mouse RID\\%u", *(unsigned int *)(v24 + 432));
LABEL_5:
    v8 = v11;
    if ( v11 < 0 )
    {
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v25,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x11u,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
          v11);
      }
    }
    else
    {
      SGDGetUserSessionState(v12);
      v14 = SGDGetUserSessionState(v13);
      ++*(_DWORD *)(v14 + 432);
    }
    return v8;
  }
  switch ( v7 )
  {
    case 0:
      v23 = SGDGetUserSessionState(v9);
      v11 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Mouse RID\\c\\%u", *(unsigned int *)(v23 + 432));
      goto LABEL_5;
    case 1:
      v22 = SGDGetUserSessionState(v9);
      v11 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Keyboard RID\\c\\%u", *(unsigned int *)(v22 + 432));
      goto LABEL_5;
    case 2:
      v20 = SGDGetUserSessionState(v9);
      v21 = L"\\??\\Microsoft HID RID\\c\\%04X_%04X\\%u";
LABEL_23:
      v11 = RtlUnicodeStringPrintf(a4, v21, v6, v5, *(_DWORD *)(v20 + 432));
      goto LABEL_5;
  }
  v16 = WPP_GLOBAL_Control;
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 15;
LABEL_20:
    WPP_RECORDER_AND_TRACE_SF_D(
      v16->Logger,
      v17,
      v18,
      gRimLog,
      2u,
      1u,
      v19,
      (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
      v7);
  }
  return v8;
}
