/*
 * XREFs of ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callers:
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?AssignPointerId@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?GetButtonChange@CTouchProcessor@@AEAA?AW4tagPOINTER_BUTTON_CHANGE_TYPE@@KK@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?NoTargetFound@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     ApiSetInputTransformOnInput
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_HL
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::PopulatePointerInfoNode(
        struct _KTHREAD **this,
        struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3,
        unsigned int a4)
{
  unsigned int v7; // ebx
  char v9; // si
  char v10; // dl
  char v11; // r8
  char v12; // dl
  char v13; // dl
  char v14; // r8
  unsigned __int16 updated; // ax
  char v16; // dl
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // dl
  USHORT v19; // ax
  char v20; // dl
  const struct tagPOINTEREVENTINT *v21; // r14
  unsigned int v22; // ecx
  CInputDest *v23; // rax
  int v24; // r14d
  int v25; // r15d
  char v26; // cl
  unsigned int v27; // eax
  int v28; // eax
  int ShouldForegroundActivate; // eax
  char v30; // r11
  int v31; // r14d
  int v32; // ecx
  unsigned __int64 v33; // rcx
  int v34; // r8d
  char v35; // r11
  int v36; // ecx
  unsigned int v37; // eax
  __int64 v38; // rdx
  char v39; // dl
  char v40; // r8
  int v42; // [rsp+28h] [rbp-D8h]
  int MessageGuid; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+54h] [rbp-ACh]
  unsigned int v46; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v47; // [rsp+5Ch] [rbp-A4h] BYREF
  _OWORD v48[7]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v49[7]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v50[7]; // [rsp+140h] [rbp+40h] BYREF
  char v51; // [rsp+1B0h] [rbp+B0h]
  _BYTE v52[113]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v53; // [rsp+231h] [rbp+131h]
  __int16 v54; // [rsp+235h] [rbp+135h]
  char v55; // [rsp+237h] [rbp+137h]
  _BYTE v56[128]; // [rsp+240h] [rbp+140h] BYREF

  v7 = 0;
  memset(v50, 0, sizeof(v50));
  v51 = 0;
  v44[0] = 0;
  v46 = 0;
  v47 = 0;
  if ( this[5] != KeGetCurrentThread() )
  {
    v45 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1227);
  }
  if ( !a2 )
  {
    v45 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7963);
  }
  if ( *((_DWORD *)a2 + 56) != 2 )
  {
    v45 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1228);
  }
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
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
      5u,
      4u,
      0x29u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  *((_DWORD *)a3 + 2) = -1;
  if ( !*((_DWORD *)a3 + 45) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        4u,
        0x2Au,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
        *((_DWORD *)a3 + 43));
    }
    *((_DWORD *)a3 + 43) = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x2Bu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)a3 + 160, 1LL);
    goto LABEL_125;
  }
  updated = CTouchProcessor::UpdateActivePointer(
              this,
              a2,
              a3,
              (struct CInputDest *)v50,
              &v46,
              v44,
              &v47,
              a4,
              *((_WORD *)a3 + 86));
  if ( !updated )
  {
    if ( (*((_DWORD *)a3 + 45) & 2) != 0 || (*((_DWORD *)a3 + 1) & 0x200) == 0 || *((_QWORD *)a3 + 24) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v16 = 0;
      }
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_L(
          WPP_GLOBAL_Control->Logger,
          v16,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          44,
          2u,
          v42,
          0x2Cu,
          (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v18 || v9 )
    {
      v19 = 45;
LABEL_68:
      WPP_RECORDER_AND_TRACE_SF_(
        v17->Logger,
        v18,
        v9,
        v17->AutoLogContext,
        5u,
        4u,
        v19,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      goto LABEL_125;
    }
    goto LABEL_125;
  }
  if ( !*((_DWORD *)a3 + 119) )
  {
    if ( !LODWORD(v50[0]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = (struct CPointerInfoNode *)((char *)a3 + 160);
        WPP_RECORDER_AND_TRACE_SF_HL(
          WPP_GLOBAL_Control->Logger,
          v20,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          updated,
          4u,
          v42,
          0x2Fu,
          MessageGuid);
      }
      else
      {
        v21 = (struct CPointerInfoNode *)((char *)a3 + 160);
      }
      InputTraceLogging::Pointer::NoTargetFound(a2, v21);
    }
    v22 = *(_DWORD *)a3 & 0xFFFFFFFB | (v44[0] >> 2) & 4;
    *(_DWORD *)a3 = v22;
    if ( (v22 & 4) != 0 )
    {
      v53 = 0;
      v54 = 0;
      v55 = 0;
      memset(v52, 0, sizeof(v52));
      v23 = (CInputDest *)v52;
      v24 = 1;
      v25 = 0;
    }
    else
    {
      v23 = CInputDest::CInputDest((CInputDest *)v56, (__int64 **)v50);
      v24 = 0;
      v25 = 2;
    }
    CInputDest::operator=((__int64)a3 + 24, v23);
    if ( v25 )
    {
      CInputDest::SetEmpty((CInputDest *)v56);
    }
    if ( v24 )
    {
      CInputDest::SetEmpty((CInputDest *)v52);
    }
    *((_DWORD *)a3 + 36) = 0;
    if ( CInputDest::IsCompositionInput((CInputDest *)v50) )
    {
      *(_DWORD *)a3 |= 0x400u;
      *((_DWORD *)a3 + 1) |= 0x80u;
    }
    v26 = v44[0];
    if ( SLOBYTE(v44[0]) < 0 && gptiManipulationThread )
    {
      v27 = v47;
      *((_DWORD *)a3 + 1) |= 0x100u;
      *((_DWORD *)a3 + 87) = v27;
    }
    if ( (v26 & 0x20) != 0 )
    {
      v28 = *(_DWORD *)a3 | 0x500;
      *((_DWORD *)a3 + 36) = 1;
      *(_DWORD *)a3 = v28;
      if ( (v26 & 0x40) != 0 )
      {
        *(_DWORD *)a3 = v28 | 0x800;
      }
    }
    CInputDest::operator=((__int64)a3 + 352, (__int64)v50);
    *((_QWORD *)a3 + 24) = CInputDest::GetWindowHandle((CInputDest *)v50);
    *((_DWORD *)a3 + 44) = *((_DWORD *)a2 + 10);
    *((_DWORD *)a3 + 59) = 1;
    ShouldForegroundActivate = CPointerInfoNode::ShouldForegroundActivate(a3);
    v30 = v44[0];
    *((_DWORD *)a3 + 84) = ShouldForegroundActivate == 0;
    if ( (v30 & 1) != 0 )
    {
      *((_DWORD *)a3 + 45) |= 1u;
    }
    *(_DWORD *)a3 = *(_DWORD *)a3 & 0xFFFE7FFF | ((v30 & 4) << 14) | ((v30 & 2) << 14);
    v31 = *((_DWORD *)a3 + 45);
    v32 = *((_DWORD *)a3 + 42);
    *((_DWORD *)a3 + 45) = v31 & 0x7FE1F7;
    v33 = (unsigned int)(v32 - 2);
    if ( (_DWORD)v33 )
    {
      v33 = (unsigned int)(v33 - 1);
      if ( !(_DWORD)v33 )
      {
        *((_DWORD *)a3 + 66) &= 7u;
        *((_DWORD *)a3 + 67) &= 0xFu;
LABEL_100:
        *((_DWORD *)a3 + 64) = CTouchProcessor::GetButtonChange((CTouchProcessor *)v33, v46, v31 & 0x1F0);
        if ( (v31 & 1) != 0 || (v31 & 0x20000) == 0 || (v36 = 1, (v31 & 2) == 0) )
        {
          v36 = 0;
        }
        v37 = v36 | *(_DWORD *)a3 & 0xFFFFFFFE;
        *(_DWORD *)a3 = v37;
        if ( v46 != v34 )
        {
          *(_DWORD *)a3 = v37 & 0xFFFFFFFE;
        }
        if ( HIDWORD(v50[5]) )
        {
          v48[0] = v50[0];
          v48[2] = v50[2];
          v48[1] = v50[1];
          v48[4] = v50[4];
          v48[3] = v50[3];
          v48[6] = v50[6];
          v48[5] = v50[5];
          if ( ApiSetEditionGetInputDelegate(v48) && (*((_DWORD *)a3 + 1) & 0x100) == 0 )
          {
            *(_DWORD *)a3 |= 0x100000u;
          }
          v35 = v44[0];
        }
        *(_DWORD *)a3 = *(_DWORD *)a3 & 0xFFFFBFFF | ((v35 & 8) << 11);
        if ( !CPointerInfoNode::IsForManipulationThread(a3) )
        {
          v38 = *((_QWORD *)a3 + 31);
          v49[0] = v50[0];
          v49[2] = v50[2];
          v49[1] = v50[1];
          v49[4] = v50[4];
          v49[3] = v50[3];
          v49[6] = v50[6];
          v49[5] = v50[5];
          if ( (unsigned int)ApiSetInputTransformOnInput(v49, v38, (__int64)a3 + 160) )
          {
            *((_DWORD *)a3 + 45) |= 0x400000u;
          }
        }
        InputTraceLogging::Pointer::AssignPointerId(a2, (struct CPointerInfoNode *)((char *)a3 + 160));
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v39 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v40 = 0;
        }
        if ( v39 || v40 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x30u,
            (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
        }
        v7 = 1;
        goto LABEL_125;
      }
      if ( (_DWORD)v33 != 2 )
      {
        goto LABEL_100;
      }
    }
    *((_DWORD *)a3 + 67) &= 7u;
    *((_DWORD *)a3 + 66) = 0;
    goto LABEL_100;
  }
  InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)a3 + 160, 7LL);
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v18 || v9 )
  {
    v19 = 46;
    goto LABEL_68;
  }
LABEL_125:
  CInputDest::SetEmpty((CInputDest *)v50);
  return v7;
}
