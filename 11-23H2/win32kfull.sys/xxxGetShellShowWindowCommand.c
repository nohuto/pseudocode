/*
 * XREFs of ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::EligibleWindow
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall xxxGetShellShowWindowCommand(__int64 a1, struct tagWND *a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // ebp
  char v9; // di
  int v11; // r15d
  char v12; // dl
  char v13; // dl
  __int128 v14; // xmm6
  int v15; // r13d
  char v16; // dl
  __int64 v17; // rax
  char v18; // r14
  char v19; // dl
  char v20; // al
  char v21; // dl
  char v22; // dl
  char v23[8]; // [rsp+40h] [rbp-D8h]
  __int64 v24; // [rsp+60h] [rbp-B8h] BYREF
  int v25; // [rsp+68h] [rbp-B0h]
  int v26; // [rsp+70h] [rbp-A8h]
  int v27; // [rsp+74h] [rbp-A4h]
  __int128 v28; // [rsp+78h] [rbp-A0h]

  v4 = *((_QWORD *)a2 + 3);
  v6 = a3;
  if ( !*(_QWORD *)(v4 + 328)
    || (v9 = 1, (*(_DWORD *)(v4 + 336) & 1) == 0)
    || !anonymous_namespace_::EligibleWindow(a2, 1) )
  {
    if ( (_BYTE)v6 == 21 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 396);
    }
    *(_DWORD *)a1 = 0;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a4 + 20) & 0x20000) != 0 )
  {
    v11 = *(unsigned __int8 *)(a4 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0xCu,
        0x15u,
        (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        *(_QWORD *)a2,
        *(unsigned __int16 *)(a4 + 24));
    }
    if ( (((_BYTE)v11 - 1) & 0xFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v23 = v11;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          0xCu,
          0x16u,
          (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
          *(_QWORD *)v23);
      }
      *((_DWORD *)a2 + 80) |= 2u;
      *(_DWORD *)a1 = 1;
      *(_BYTE *)(a1 + 4) = v11;
      goto LABEL_7;
    }
  }
  v14 = 0LL;
  v15 = ComputeShowCommandSource(v6);
  if ( v15 != 4 )
  {
    if ( !v15 )
    {
LABEL_95:
      *(_DWORD *)a1 = v15;
      *(_BYTE *)(a1 + 4) = v6;
      *(_WORD *)(a1 + 5) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_OWORD *)(a1 + 8) = v14;
      return a1;
    }
LABEL_87:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        0,
        4u,
        0xCu,
        0x1Du,
        (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        *(_QWORD *)a2);
    }
    *((_DWORD *)a2 + 80) |= 2u;
    goto LABEL_95;
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v6;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0xCu,
      0x17u,
      (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
      *(_QWORD *)v23);
  }
  memset_0(&v24, 0, 0x68uLL);
  v17 = *(_QWORD *)a2;
  *((_DWORD *)a2 + 80) |= 0x200u;
  v24 = v17;
  v25 = 1;
  v26 = v6;
  if ( (unsigned int)anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v24, 0) )
  {
    v18 = v27;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = v27;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0xCu,
        0x19u,
        (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        *(_QWORD *)v23);
    }
    if ( (v18 & 0xF) != 0 )
    {
      switch ( v18 & 0xF )
      {
        case 1:
          LOBYTE(v6) = -1;
          break;
        case 2:
          v20 = 17;
          if ( (_BYTE)v6 != 8 )
          {
            v20 = 3;
          }
          LOBYTE(v6) = v20;
          break;
        case 3:
          v14 = v28;
          LOBYTE(v6) = 21;
          break;
        default:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v9 = 0;
          }
          if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v23 = v6;
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v9,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              3u,
              0xCu,
              0x1Au,
              (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
              *(_QWORD *)v23);
          }
          goto LABEL_45;
      }
    }
    if ( (v18 & 0x10) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v21,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          27,
          4u,
          0xCu,
          0x1Bu,
          (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
          *(_QWORD *)a2);
      }
      *((_DWORD *)a2 + 80) |= 4u;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v22,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          28,
          4u,
          0xCu,
          0x1Cu,
          (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
          *(_QWORD *)a2);
      }
      *((_DWORD *)a2 + 80) &= ~4u;
    }
    goto LABEL_87;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v9 = 0;
  }
  if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v6;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      3u,
      0xCu,
      0x18u,
      (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
      *(_QWORD *)v23);
  }
LABEL_45:
  *(_DWORD *)a1 = 0;
LABEL_6:
  *(_BYTE *)(a1 + 4) = v6;
LABEL_7:
  *(_OWORD *)(a1 + 5) = 0LL;
  *(_WORD *)(a1 + 21) = 0;
  *(_BYTE *)(a1 + 23) = 0;
  return a1;
}
