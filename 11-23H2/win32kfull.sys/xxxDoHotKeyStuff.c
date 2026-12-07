/*
 * XREFs of ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     EditionDoHotKeys
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??4?$SGDKEYBOARDgfsModOnlyCandidate@I@@QEAAAEBIAEBI@Z
 *     ??B?$SGDKEYBOARDgfsModifiers@I@@QEBAIXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 *     ?HandleIAMHotKey@@YAHQEBUtagHOTKEY@@@Z
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 *     ?IsPenQuickLaunchAndShouldBeDisabled@@YA_NIE@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@PEAIE@Z
 *     ?ReportPenKey@@YAXIE@Z
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _SetMagnificationInputTransform
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 *     HasRawInputForegroundTarget
 *     HMValidateHandleNoSecure
 *     xxxActivateDebugger
 *     zzzCancelJournalling
 */

bool __fastcall xxxDoHotKeyStuff(unsigned __int8 a1, unsigned __int8 a2, int a3, struct tagINPUT_MESSAGE_SOURCE *a4)
{
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // r12
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned int *v29; // rcx
  struct tagHOTKEY *v30; // rdi
  __int64 v31; // r8
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  TooltipDismiss *v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // esi
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int16 v40; // bx
  struct tagINPUT_MESSAGE_SOURCE *v41; // r13
  int v42; // eax
  int v43; // eax
  __int64 v44; // rcx
  char v45; // bl
  bool v46; // zf
  unsigned int v47; // eax
  __int64 v48; // r8
  unsigned __int64 v49; // rax
  bool v50; // zf
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // eax
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  unsigned int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  int v75; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v76[24]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v77; // [rsp+50h] [rbp-18h]
  int v78; // [rsp+58h] [rbp-10h]
  char v79; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v80; // [rsp+B8h] [rbp+50h]
  int v81; // [rsp+C0h] [rbp+58h]
  struct tagINPUT_MESSAGE_SOURCE *v82; // [rsp+C8h] [rbp+60h]

  v82 = a4;
  v81 = a3;
  v4 = a1;
  v5 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v79);
  v9 = 0;
  v10 = 0;
  v80 = 0;
  switch ( v4 )
  {
    case 0x10u:
      v10 = 4;
      break;
    case 0x11u:
      v10 = 2;
      break;
    case 0x12u:
      v10 = 1;
      break;
    default:
      if ( v4 - 91 < 2 )
      {
        v10 = 8;
      }
      else
      {
        v75 = 0;
        SGDKEYBOARDgfsModOnlyCandidate<unsigned int>::operator=(v7, &v75, v8);
      }
      break;
  }
  v11 = SGDGetUserSessionState(v7, v6, v8);
  if ( (_BYTE)v5 )
  {
    v15 = ~v10;
    *(_DWORD *)(v11 + 13832) &= v15;
    if ( v10 )
    {
      v16 = SGDGetUserSessionState(v15, v12, v14);
      v75 = 0;
      v9 = *(_DWORD *)(v16 + 13836);
      v80 = v9;
      SGDKEYBOARDgfsModOnlyCandidate<unsigned int>::operator=(v17, &v75, v18);
    }
    if ( *(_QWORD *)(SGDGetUserSessionState(v15, v12, v14) + 13792) )
    {
      *(_QWORD *)(SGDGetUserSessionState(v13, v12, v14) + 13792) = 0LL;
    }
  }
  else
  {
    *(_DWORD *)(v11 + 13832) |= v10;
    if ( v10 )
    {
      v75 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v13, v12, v14);
      SGDKEYBOARDgfsModOnlyCandidate<unsigned int>::operator=(v19, &v75, v20);
    }
  }
  v21 = SGDGetUserSessionState(v13, v12, v14);
  LOBYTE(v22) = v4;
  v24 = IsSAS(v22, (unsigned int *)(v21 + 13832), v23);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v79);
  if ( (_BYTE)v4 != 0xAE )
  {
    if ( (_BYTE)v4 != 0xAF )
    {
      goto LABEL_22;
    }
    if ( (_BYTE)v5 )
    {
      goto LABEL_21;
    }
    if ( !gbVolumeDownPressed )
    {
      gbVolumeUpPressed = 1;
      goto LABEL_22;
    }
    xxxHandleVolumeUpDownCombo();
LABEL_74:
    gbVolumeDownPressed = 0;
    goto LABEL_22;
  }
  if ( (_BYTE)v5 )
  {
    goto LABEL_74;
  }
  if ( !gbVolumeUpPressed )
  {
    gbVolumeDownPressed = 1;
    goto LABEL_22;
  }
  xxxHandleVolumeUpDownCombo();
LABEL_21:
  gbVolumeUpPressed = 0;
LABEL_22:
  if ( !v24 && (gfInNumpadHexInput & 1) != 0 )
  {
    return 0;
  }
  if ( v9 && (_BYTE)v5 )
  {
    v30 = IsHotKey(v9, 0LL, v27);
    goto LABEL_27;
  }
  v47 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v26, v25, v27);
  v30 = IsHotKey(v47, v4, v48);
  if ( !v30 || !v24 )
  {
    LOBYTE(v28) = v4;
    v49 = IsUninterceptable(v29, v28, v31);
    if ( !v49 )
    {
LABEL_27:
      if ( !v30 )
      {
        goto LABEL_31;
      }
      goto LABEL_28;
    }
    v30 = (struct tagHOTKEY *)v49;
  }
LABEL_28:
  if ( gbLockScreenActive && !v24 && !_bittest16((const signed __int16 *)v30 + 17, 0xDu) )
  {
    return 0;
  }
LABEL_31:
  v32 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int((__int64)v29, v28, v31);
  WindowArrangementSequence::TestSequence(v30, (const struct tagHOTKEY *)v4, v10, v32, v5 ^ 1);
  v36 = v80;
  if ( v80 == 2 && (_BYTE)v5
    || (v37 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int((__int64)v34, v33, v35), v39 = 0LL, v37 == 6)
    && (_BYTE)v4 == 121
    && !(_BYTE)v5 )
  {
    TooltipDismiss::DismissTooltips(v34);
    v39 = 0LL;
  }
  if ( !v30 )
  {
    return 0;
  }
  v40 = *((_WORD *)v30 + 17);
  v41 = v82;
  if ( v40 < 0 && !v24 && v82 && v82->originId != IMO_SYSTEM )
  {
    return 0;
  }
  memset(v76, 0, sizeof(v76));
  if ( (v40 & 0x8800) == 0 )
  {
    v42 = HasRawInputForegroundTarget(v76);
    v39 = 0LL;
    if ( v42 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v76[8] + 432LL) + 856LL) + 100LL) & 0x200) != 0 )
      {
        return 0;
      }
    }
  }
  v43 = *((_DWORD *)v30 + 10);
  if ( v43 == -7 )
  {
    goto LABEL_104;
  }
  if ( (unsigned int)(v43 + 6) <= 1 )
  {
    if ( (_BYTE)v5 )
    {
      v59 = 0;
    }
    else
    {
      v59 = xxxActivateDebugger(*((_WORD *)v30 + 16));
    }
    return v59 != 0;
  }
  v44 = *(unsigned int *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 64LL);
  if ( (v44 & 1) != 0 )
  {
    v44 = *(_QWORD *)v30;
    if ( *(PVOID *)(*(_QWORD *)v30 + 464LL) != grpdeskLogon
      && !*((_QWORD *)v30 + 1)
      && gbLockScreenActive
      && (v40 & 0x2000) == 0 )
    {
      return 0;
    }
  }
  if ( !v36 && (_BYTE)v5 )
  {
    return 0;
  }
  if ( v24
    || (_BYTE)v4 == 27 && (unsigned int)SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v44, 0LL, v38) == 2 )
  {
    zzzCancelJournalling();
    if ( *(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 224LL) )
    {
      memset(v76, 0, sizeof(v76));
      v77 = 0LL;
      v78 = 3;
      SetMagnificationInputTransform((__int64)v76);
    }
    CancelCapturedMipOverride();
  }
  v45 = v81;
  if ( !v81 )
  {
    goto LABEL_90;
  }
  if ( (_BYTE)v4 == 9 )
  {
    v46 = (v81 & 1) == 0;
LABEL_87:
    if ( !v46 )
    {
      v50 = (SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v44, v39, v38) & 3) == 1;
LABEL_89:
      if ( !v50 )
      {
        goto LABEL_90;
      }
      return 0;
    }
    goto LABEL_90;
  }
  if ( (_BYTE)v4 == 13 )
  {
    v46 = (v81 & 8) == 0;
    goto LABEL_87;
  }
  if ( (_BYTE)v4 != 27 )
  {
    if ( (_BYTE)v4 == 32 )
    {
      v46 = (v81 & 4) == 0;
    }
    else
    {
      if ( (_BYTE)v4 != 44 )
      {
        goto LABEL_90;
      }
      if ( (v81 & 0x20) != 0 && (SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v44, v39, v38) & 3) == 0 )
      {
        return 0;
      }
      v46 = (v45 & 0x10) == 0;
    }
    goto LABEL_87;
  }
  if ( (v81 & 2) != 0 && (SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v44, v39, v38) & 3) == 1 )
  {
    return 0;
  }
  if ( (v45 & 0x40) != 0 )
  {
    v50 = (SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v44, v39, v38) & 3) == 2;
    goto LABEL_89;
  }
LABEL_90:
  if ( (unsigned int)SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v44, v39, v38) == 2
    && (_BYTE)v4 == 27
    && !(_BYTE)v5 )
  {
    v52 = ghwndSwitch;
    memset(v76, 0, sizeof(v76));
    if ( ghwndSwitch )
    {
      v54 = HMValidateHandleNoSecure(ghwndSwitch, 1);
      v55 = v54;
      if ( v54 )
      {
        ThreadLock(v54, (__int64)v76);
        xxxSetForegroundWindow2(v55, 0LL, 0);
        ThreadUnlock1(v57, v56, v58);
      }
    }
  }
  if ( *((_DWORD *)v30 + 10) == -17 )
  {
    v59 = HandleIAMHotKey(v30);
    return v59 != 0;
  }
  v61 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v52, v51, v53);
  if ( IsPenQuickLaunchAndShouldBeDisabled(v61, v4) )
  {
    return 0;
  }
LABEL_104:
  if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
  {
    v65 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v63, v62, v64);
    LOBYTE(v66) = v4;
    ReportPenKey(v65, v66, v67);
    LOBYTE(v68) = v5;
    xxxReportHotKey(v30, v68, v41);
  }
  else
  {
    LOBYTE(v62) = v5;
    xxxReportHotKey(v30, v62, v41);
    v72 = SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(v70, v69, v71);
    LOBYTE(v73) = v4;
    ReportPenKey(v72, v73, v74);
  }
  return v36 == 0;
}
