/*
 * XREFs of ?DoDeferredPointerActivate@CTouchProcessor@@QEAAXUtagINPUTDEST@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionPointerActivate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::DoDeferredPointerActivate(__int64 a1, __int64 a2, void *a3)
{
  CTouchProcessor *v6; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v8; // rdi
  volatile signed __int32 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int128 v13; // xmm1
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  _OWORD v22[7]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[40]; // [rsp+C0h] [rbp-40h] BYREF
  CInpLockGuard *v24; // [rsp+E8h] [rbp-18h]
  _BYTE v25[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v26[64]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v27[128]; // [rsp+160h] [rbp+60h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v25, (PERESOURCE *)(a1 + 32), a3);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v6, (__int64)a3);
  v8 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v9 = CTouchProcessor::ReferenceFrame((struct _KTHREAD **)a1, *((_DWORD *)NonConstMsgData + 7));
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( *((_DWORD *)v8 + 8) >= *((_DWORD *)v9 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12852);
      }
      v11 = *(_QWORD *)(v10 + 240) + 480LL * *((unsigned int *)v8 + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v11) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12854);
      }
      if ( *((_WORD *)v8 + 8) != *(_WORD *)(v11 + 172) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12855);
      }
      if ( qword_1C028D450 )
      {
        qword_1C028D450(v10, &v20, CTouchProcessor::DereferencePointerInputFrame);
      }
      CInputDest::CInputDest((CInputDest *)v27, (const struct tagINPUTDEST *)a2);
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v26, (struct CInputDest *)v27);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v23,
        (struct CInpLockGuard *)(a1 + 32),
        *(void **)(v11 + 16));
      v12 = *(_QWORD *)(v11 + 16);
      v13 = *(_OWORD *)(a2 + 16);
      v14 = *(unsigned __int16 *)(v11 + 144);
      v22[0] = *(_OWORD *)a2;
      v15 = *(_OWORD *)(a2 + 32);
      v22[1] = v13;
      v16 = *(_OWORD *)(a2 + 48);
      v22[2] = v15;
      v17 = *(_OWORD *)(a2 + 64);
      v22[3] = v16;
      v18 = *(_OWORD *)(a2 + 80);
      v22[4] = v17;
      v19 = *(_OWORD *)(a2 + 96);
      v22[5] = v18;
      v22[6] = v19;
      ApiSetEditionPointerActivate(v22, v14, v12, v11 + 160);
      CInpLockGuard::LockExclusive((PERESOURCE *)v24);
      CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v23);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v26);
      if ( qword_1C028D460 )
      {
        qword_1C028D460(&v20);
      }
      CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)a1, v10);
      CInputDest::SetEmpty((CInputDest *)v27);
    }
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v25);
}
