/*
 * XREFs of NtUserShellSetWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?PositionWindowAsync@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     LeaveEditionCrit
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdqd
 */

__int64 __fastcall NtUserShellSetWindowPos(
        __int64 a1,
        __int64 a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 v8; // r14
  char v10; // di
  int v11; // eax
  __int64 v12; // r9
  int v13; // ebx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // r8
  USHORT v16; // ax
  int v17; // ecx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // r8
  USHORT v20; // ax
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // r13
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // r8
  USHORT v26; // ax
  __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // r9d
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // r8
  USHORT v34; // ax
  __int64 v35; // r9
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
  char v37; // r8
  USHORT v38; // ax
  char v39; // al
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  char v41; // dl
  char v42; // r8
  USHORT v43; // ax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v49; // [rsp+20h] [rbp-98h]
  __int64 MessageFlags; // [rsp+28h] [rbp-90h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-80h]
  unsigned int v52; // [rsp+40h] [rbp-78h]
  _BYTE v53[31]; // [rsp+61h] [rbp-57h] BYREF
  struct tagRECT v54; // [rsp+80h] [rbp-38h] BYREF
  unsigned int v56; // [rsp+D8h] [rbp+20h]

  v56 = a4;
  v8 = a2;
  v10 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v53);
  v54 = 0LL;
  LOBYTE(v11) = IAMThreadAccessGranted(gptiCurrent);
  v13 = 0;
  if ( v11 )
  {
    if ( (a5 & 0xFFFFFFC0) != 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v20 = 34;
      v52 = a5;
      goto LABEL_20;
    }
    if ( a4 > 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v10,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          2u,
          0xCu,
          0x23u,
          (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
          a4);
      }
      goto LABEL_21;
    }
    if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_10;
      }
      v16 = 36;
      goto LABEL_9;
    }
    v21 = ValidateHwndIAM(a1);
    v23 = v21;
    if ( !v21 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v26 = 37;
      goto LABEL_46;
    }
    if ( !IsTopLevelWindow(v21) )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v26 = 38;
      goto LABEL_46;
    }
    if ( *(_QWORD *)(v23 + 16) == gptiCurrent )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v26 = 39;
LABEL_46:
      WPP_RECORDER_AND_TRACE_SF_q(
        v24->Logger,
        v10,
        v25,
        v22,
        2u,
        0xCu,
        v26,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
        a1);
      goto LABEL_21;
    }
    if ( v8 )
    {
      v27 = ValidateHwndIAM(v8);
      if ( !v27 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v28,
            2u,
            0xCu,
            0x28u,
            (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
            a2);
        }
        goto LABEL_21;
      }
      v29 = *(_QWORD *)(v27 + 40);
      v30 = *(_QWORD *)(v23 + 40);
      if ( *(_DWORD *)(v30 + 236) != *(_DWORD *)(v29 + 236) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qdqd(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            v49,
            MessageFlags,
            0x29u,
            (__int64)MessageGuid);
        }
        goto LABEL_10;
      }
      if ( ((*(_BYTE *)(v30 + 24) ^ *(_BYTE *)(v29 + 24)) & 8) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qdqd(
            WPP_GLOBAL_Control->Logger,
            v10,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            v49,
            MessageFlags,
            0x2Au,
            (__int64)MessageGuid);
        }
        goto LABEL_21;
      }
    }
    if ( IsHungWindow((const struct tagTHREADINFO **)v23) )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_98;
      }
      v34 = 43;
LABEL_97:
      WPP_RECORDER_AND_TRACE_SF_q(
        v32->Logger,
        v10,
        v33,
        v31,
        2u,
        0xCu,
        v34,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
        a1);
LABEL_98:
      v17 = 5023;
      goto LABEL_11;
    }
    if ( **(_WORD **)(*(_QWORD *)(v23 + 136) + 8LL) == *(_WORD *)(gpsi + 900LL) )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_98;
      }
      v34 = 44;
      goto LABEL_97;
    }
    v35 = a5;
    if ( (a5 & 0x10) != 0 && v8 )
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v38 = 45;
      goto LABEL_116;
    }
    v39 = 0;
    if ( a3 )
    {
      if ( (unsigned __int64)a3 >= MmUserProbeAddress )
      {
        a3 = (struct tagRECT *)MmUserProbeAddress;
      }
      v54 = *a3;
      v39 = 1;
    }
    if ( v39 )
    {
      goto LABEL_152;
    }
    if ( (a5 & 0xC) != 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v20 = 47;
      v52 = a5;
LABEL_20:
      WPP_RECORDER_AND_TRACE_SF_D(
        v18->Logger,
        v10,
        v19,
        gFullLog,
        2u,
        0xCu,
        v20,
        (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
        v52);
LABEL_21:
      v17 = 87;
      goto LABEL_11;
    }
    if ( v56 != 3 )
    {
LABEL_152:
      v44 = ShellWindowPos::PositionWindowAsync((struct tagWND *)v23, v8, &v54, v56, v35, a6) - 1;
      if ( !v44 )
      {
        v17 = 14;
        goto LABEL_11;
      }
      if ( v44 != 1 )
      {
        v13 = 1;
        goto LABEL_171;
      }
      goto LABEL_98;
    }
    if ( (a5 & 0x10) != 0 )
    {
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v41 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v41 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_149;
      }
      v43 = 48;
    }
    else
    {
      if ( !v8 )
      {
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_21;
        }
        v38 = 50;
        goto LABEL_116;
      }
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v41 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v41 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
LABEL_149:
        if ( (*(_BYTE *)(*(_QWORD *)(v23 + 40) + 31LL) & 0x20) != 0 )
        {
          v56 = 0;
LABEL_151:
          v8 = a2;
          goto LABEL_152;
        }
        if ( IsSemiMaximized((const struct tagWND *)v23) )
        {
          goto LABEL_151;
        }
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_21;
        }
        v38 = 51;
LABEL_116:
        WPP_RECORDER_AND_TRACE_SF_(
          v36->Logger,
          v10,
          v37,
          v35,
          2u,
          0xCu,
          v38,
          (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
        goto LABEL_21;
      }
      v43 = 49;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v40->Logger,
      v41,
      v42,
      a5,
      4u,
      0xCu,
      v43,
      (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    LODWORD(v35) = a5;
    goto LABEL_149;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v10 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_10;
  }
  v16 = 33;
LABEL_9:
  WPP_RECORDER_AND_TRACE_SF_(
    v14->Logger,
    v10,
    v15,
    v12,
    2u,
    0xCu,
    v16,
    (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
LABEL_10:
  v17 = 5;
LABEL_11:
  UserSetLastError(v17);
LABEL_171:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v53);
  LeaveEditionCrit((__int64)v53, v45, v46, v47);
  return v13;
}
