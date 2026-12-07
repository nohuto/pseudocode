/*
 * XREFs of ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionDoPointerDPITransforms
 *     ApiSetPointerPromotionOnPointerInputRetrieval
 *     GetAdjustedPointerPixelLocation
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::UpdatePointerInfoTarget(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        LONG *a6,
        LONG *a7)
{
  unsigned int v9; // ebx
  char v10; // di
  char v11; // dl
  char v12; // r8
  CTouchProcessor *v13; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v15; // r14
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  USHORT v18; // ax
  volatile signed __int32 *v19; // r15
  __int64 *v20; // rsi
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  char v27; // dl
  char v28; // r8
  _BYTE v32[56]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v33[8]; // [rsp+A0h] [rbp-60h] BYREF

  v9 = 0;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x68u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v32, (PERESOURCE *)(a1 + 32), a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v13, (__int64)a2);
  v15 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v19 = CTouchProcessor::ReferenceFrame((struct _KTHREAD **)a1, *((_DWORD *)NonConstMsgData + 7));
    if ( v19 )
    {
      CInputDest::CInputDest((CInputDest *)v33, (const struct tagINPUTDEST *)a3);
      CTouchProcessor::SetPointerInfoNodeTarget(
        (CTouchProcessor *)a1,
        (const struct CPointerInputFrame *)v19,
        *((_DWORD *)v15 + 8),
        (const struct CInputDest *)v33,
        a4,
        0LL,
        1,
        0,
        1,
        0);
      CInputDest::SetEmpty((CInputDest *)v33);
      v20 = (__int64 *)(*((_QWORD *)v19 + 30) + 480LL * *((unsigned int *)v15 + 8));
      if ( !(unsigned int)GetAdjustedPointerPixelLocation(v20[25], *(__int64 *)((char *)v20 + 148), a6) )
      {
        *(_QWORD *)a6 = v20[25];
      }
      if ( !(unsigned int)GetAdjustedPointerPixelLocation(v20[27], *(__int64 *)((char *)v20 + 148), a7) )
      {
        *(_QWORD *)a7 = v20[27];
      }
      CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)a1, (__int64)v19);
      ApiSetPointerPromotionOnPointerInputRetrieval(*((_WORD *)v15 + 8), *((_DWORD *)v15 + 7), *(_QWORD *)a7, a5);
      v21 = *(_OWORD *)(a3 + 16);
      v33[0] = *(_OWORD *)a3;
      v22 = *(_OWORD *)(a3 + 32);
      v33[1] = v21;
      v23 = *(_OWORD *)(a3 + 48);
      v33[2] = v22;
      v24 = *(_OWORD *)(a3 + 64);
      v33[3] = v23;
      v25 = *(_OWORD *)(a3 + 80);
      v33[4] = v24;
      v26 = *(_OWORD *)(a3 + 96);
      v33[5] = v25;
      v33[6] = v26;
      ApiSetEditionDoPointerDPITransforms(v33, (__int64)a6, (__int64)a7);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Bu,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v9 = 1;
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v10 = 0;
      }
      if ( v17 || v10 )
      {
        v18 = 106;
        goto LABEL_33;
      }
    }
  }
  else
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v17 || v10 )
    {
      v18 = 105;
LABEL_33:
      WPP_RECORDER_AND_TRACE_SF_(
        v16->Logger,
        v17,
        v10,
        v16->AutoLogContext,
        5u,
        4u,
        v18,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v32);
  return v9;
}
