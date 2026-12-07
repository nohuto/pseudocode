/*
 * XREFs of ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 * Callers:
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     RIMAbIsDeviceArbitrationEnabled
 *     WPP_RECORDER_AND_TRACE_SF_
 */

unsigned __int8 __fastcall CTouchProcessor::ProcessDelayZonePalmRejection(CTouchProcessor *this, LARGE_INTEGER *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bl
  char v6; // dl
  char v7; // r8
  unsigned __int8 v8; // si
  struct DelayZonePalmRejection *Instance; // rax
  __int64 v10; // rcx
  LARGE_INTEGER *v11; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  char v14; // dl
  char v16; // dl
  _BYTE v17[40]; // [rsp+40h] [rbp-48h] BYREF
  CInpLockGuard *v18; // [rsp+68h] [rbp-20h]

  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v8 = 1;
  Instance = DelayZonePalmRejection::GetInstance((__int64)v4);
  v11 = (LARGE_INTEGER *)Instance;
  if ( Instance )
  {
    if ( *((_DWORD *)Instance + 24) && RIMAbIsDeviceArbitrationEnabled(v10) )
    {
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v17,
        (CTouchProcessor *)((char *)this + 32),
        0LL);
      v8 = DelayZonePalmRejection::ProcessInput(v11, a2, v12, v13);
      CInpLockGuard::LockExclusive((PERESOURCE *)v18);
      CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v17);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0x1Fu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v14 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return v8;
}
