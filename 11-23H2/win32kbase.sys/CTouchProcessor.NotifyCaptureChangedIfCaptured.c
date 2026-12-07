/*
 * XREFs of ?NotifyCaptureChangedIfCaptured@CTouchProcessor@@QEAAPEAUtagINPUTDEST@@_KPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?SetDelegateActionInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@W4tagDCPACTION@@@Z
 *     ?SetPointerInfoNodeFlag@CTouchProcessor@@AEAAHKGI@Z
 *     WPP_RECORDER_AND_TRACE_SF_qHL
 */

struct tagINPUTDEST *__fastcall CTouchProcessor::NotifyCaptureChangedIfCaptured(
        PERESOURCE *this,
        void *a2,
        struct tagINPUTDEST *a3)
{
  struct tagINPUTDEST *v6; // rbx
  CTouchProcessor *v7; // rcx
  CInputDest *v8; // rbp
  struct CPointerMsgData *NonConstMsgData; // r15
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int128 v15; // xmm4
  __int128 v16; // xmm5
  __int128 v17; // xmm6
  char v18; // r10
  char v19; // di
  __int64 v20; // r11
  char v21; // r10
  int *v23; // [rsp+20h] [rbp-98h]
  __int64 v24; // [rsp+28h] [rbp-90h]
  __int64 v25; // [rsp+30h] [rbp-88h]
  __int64 v26; // [rsp+38h] [rbp-80h]
  _BYTE v27[64]; // [rsp+60h] [rbp-58h] BYREF
  CInputDest *v28; // [rsp+C0h] [rbp+8h] BYREF

  v6 = 0LL;
  v28 = 0LL;
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v27, this + 4, a2);
  CTouchProcessor::GetPointerCapture((CTouchProcessor *)this, (__int64)a2, 0, &v28, 0LL);
  v8 = v28;
  if ( v28 )
  {
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v7, (__int64)a2);
    CTouchProcessor::SetPointerInfoNodeFlag(
      (struct _KTHREAD **)this,
      *((_DWORD *)NonConstMsgData + 7),
      *((_WORD *)NonConstMsgData + 8),
      0x200000);
    PointerCaptureData = CTouchProcessor::GetPointerCaptureData((CTouchProcessor *)this, (__int64)a2);
    if ( PointerCaptureData )
    {
      CTouchProcessor::SetDelegateActionInt(v11, (__int64)PointerCaptureData, 5);
    }
    v12 = *((_OWORD *)v8 + 1);
    v13 = *((_OWORD *)v8 + 2);
    v14 = *((_OWORD *)v8 + 3);
    v15 = *((_OWORD *)v8 + 4);
    v16 = *((_OWORD *)v8 + 5);
    v17 = *((_OWORD *)v8 + 6);
    *(_OWORD *)a3 = *(_OWORD *)v8;
    *((_OWORD *)a3 + 1) = v12;
    *((_OWORD *)a3 + 2) = v13;
    *((_OWORD *)a3 + 3) = v14;
    *((_OWORD *)a3 + 4) = v15;
    *((_OWORD *)a3 + 5) = v16;
    *((_OWORD *)a3 + 6) = v17;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      CInputDest::GetWindowHandle(v8);
      WPP_RECORDER_AND_TRACE_SF_qHL(*(_QWORD *)(v20 + 24), v21, v19, gBaseLog, (__int64)v23, v24, v25, v26);
    }
    v6 = a3;
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v27);
  return v6;
}
