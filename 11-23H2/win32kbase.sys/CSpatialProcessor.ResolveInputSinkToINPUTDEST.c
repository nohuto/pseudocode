/*
 * XREFs of ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?QueryInputQueueForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

bool __fastcall CSpatialProcessor::ResolveInputSinkToINPUTDEST(void *a1, int a2, struct tagINPUTDEST *a3)
{
  struct tagINPUTDEST *v4; // r15
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  int v12; // ebx
  char v13; // si
  char v14; // dl
  char v15; // dl
  int v16; // r14d
  __int64 v17; // rcx
  _DWORD *v18; // rbx
  _DWORD *v19; // r15
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  char v22; // r8
  USHORT v23; // r9
  _DWORD *v24; // rdx
  __int64 v25; // rbx
  char v26; // dl
  unsigned int v27; // ecx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  char v35; // dl
  char v36; // dl
  char v37; // bl
  char v38; // r15
  char v39; // dl
  __int64 v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+40h] [rbp-C0h]
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  struct tagINPUTDEST *v46; // [rsp+68h] [rbp-98h]
  int v47[4]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v48[7]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-10h]
  __int128 v50; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v51; // [rsp+108h] [rbp+8h]
  __int128 v52; // [rsp+118h] [rbp+18h]
  __int64 v53; // [rsp+128h] [rbp+28h]

  v46 = a3;
  v4 = a3;
  memset(v48, 0, sizeof(v48));
  v6 = v48[1];
  *(_OWORD *)v4 = v48[0];
  v7 = v48[2];
  *((_OWORD *)v4 + 1) = v6;
  v8 = v48[3];
  *((_OWORD *)v4 + 2) = v7;
  v9 = v48[4];
  *((_OWORD *)v4 + 3) = v8;
  v10 = v48[5];
  *((_OWORD *)v4 + 4) = v9;
  v11 = v48[6];
  *((_OWORD *)v4 + 5) = v10;
  *((_OWORD *)v4 + 6) = v11;
  v12 = GetFromPointerType(a2);
  if ( v12 )
  {
    Object = 0LL;
    v13 = 1;
    if ( (int)CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v13 = 0;
      }
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x24u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          a1);
      }
      return *(_DWORD *)v4 != 0;
    }
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        2u,
        0x19u,
        (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
        Object,
        a1);
    }
    memset(v48, 0, sizeof(v48));
    *(_QWORD *)v47 = 0LL;
    v50 = 0LL;
    v53 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    CompositionInputObject::QueryInputQueueForInputType((CompositionInputObject *)Object, v12, (__int64)&v50);
    if ( (_DWORD)v50 == 2 )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType((unsigned __int64 *)Object, v12, v47) >= 0 )
      {
        v16 = LODWORD(v48[0]) | 4;
LABEL_18:
        LODWORD(v48[0]) = v16;
        goto LABEL_19;
      }
    }
    else if ( (_DWORD)v50 == 3 )
    {
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType((unsigned __int64 *)Object, v12, v47) >= 0 )
      {
        *(_OWORD *)((char *)&v48[2] + 8) = v51;
        v16 = LODWORD(v48[0]) | 6;
        *((_QWORD *)&v48[1] + 1) = *((_QWORD *)&v50 + 1);
        *((_QWORD *)&v48[4] + 1) = v53;
        *(_OWORD *)((char *)&v48[3] + 8) = v52;
        goto LABEL_18;
      }
    }
    else
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v44) = v50;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v35,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x1Cu,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          v44);
      }
    }
    v16 = v48[0];
LABEL_19:
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v13 = 0;
      }
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
      }
      if ( *(_DWORD *)v4 )
      {
        LODWORD(v46) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 512);
      }
      goto LABEL_49;
    }
    v49 = HMValidateHandleNoSecure(v47[0], 255);
    v18 = (_DWORD *)v49;
    if ( v49 )
    {
      if ( !gbInDestroyHandleTableObjects
        && !IS_USERCRIT_OWNED_EXCLUSIVE(v17)
        && (!IS_USERCRIT_OWNED_AT_ALL()
         || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
         && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
      {
        __int2c();
      }
      if ( *((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*v18 + 24) == 1 )
      {
        HIDWORD(v48[5]) = 2;
        v19 = v18;
        *(_QWORD *)&v48[5] = v18;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v21 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_31;
        }
        v23 = 29;
        goto LABEL_30;
      }
      if ( *((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*v18 + 24) == 23 )
      {
        HIDWORD(v48[5]) = 1;
        v19 = v18;
        *(_QWORD *)&v48[5] = v18;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v21 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_31;
        }
        v23 = 30;
LABEL_30:
        WPP_RECORDER_AND_TRACE_SF_q(
          v20->Logger,
          v21,
          v22,
          gBaseLog,
          4u,
          2u,
          v23,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          v18);
        goto LABEL_31;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v37 = 0;
      }
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( !gbInDestroyHandleTableObjects
          && !IS_USERCRIT_OWNED_EXCLUSIVE((__int64)WPP_GLOBAL_Control)
          && (!IS_USERCRIT_OWNED_AT_ALL()
           || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
           && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
        {
          __int2c();
        }
        WPP_RECORDER_AND_TRACE_SF_dq(WPP_GLOBAL_Control->Logger, v37, v38, gBaseLog, v40, v41, v42, v43);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v39 = 0;
      }
      if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v39,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x20u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          Object);
      }
    }
    v19 = *(_DWORD **)&v48[5];
LABEL_31:
    if ( v19 )
    {
      v24 = Object;
      v25 = *((_QWORD *)Object + 2);
      if ( v25 )
      {
        v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v26,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            2u,
            0x21u,
            (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
        }
        v24 = Object;
        LODWORD(v48[0]) = v16 | 1;
        *((_QWORD *)&v48[0] + 1) = v25;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 432LL) + 824LL) & 0x800000) != 0 )
      {
        v27 = v48[1] & 0xFFFFFFFE;
      }
      else
      {
        v27 = (v24[46] ^ LODWORD(v48[1])) & 1 ^ LODWORD(v48[1]);
      }
      *(_QWORD *)&v48[6] = (unsigned int)v24[44];
      LODWORD(v48[1]) = v27;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v13 = 0;
      }
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqd(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          v40,
          2u,
          0x22u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
      }
      v4 = v46;
      v28 = v48[1];
      *(_OWORD *)v46 = v48[0];
      v29 = v48[2];
      *((_OWORD *)v4 + 1) = v28;
      v30 = v48[3];
      *((_OWORD *)v4 + 2) = v29;
      v31 = v48[4];
      *((_OWORD *)v4 + 3) = v30;
      v32 = v48[5];
      *((_OWORD *)v4 + 4) = v31;
      v33 = v48[6];
      *((_OWORD *)v4 + 5) = v32;
      *((_OWORD *)v4 + 6) = v33;
    }
    else
    {
      v4 = v46;
    }
LABEL_49:
    ObfDereferenceObject(Object);
    return *(_DWORD *)v4 != 0;
  }
  return 0;
}
