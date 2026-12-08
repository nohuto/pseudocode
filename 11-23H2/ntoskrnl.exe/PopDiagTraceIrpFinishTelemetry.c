/*
 * XREFs of PopDiagTraceIrpFinishTelemetry
 * Callers:
 *     PopDiagTraceIrpFinish
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoFindDeviceThatFailedIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopComputeWatchdogTimeout
 *     PopDiagGetDriverName
 */

void __fastcall PopDiagTraceIrpFinishTelemetry(__int64 a1)
{
  int v2; // r13d
  __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  int v7; // r11d
  __int64 v8; // r8
  char v9; // di
  unsigned __int64 v10; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  int *v16; // rdi
  __int64 DeviceThatFailedIrp; // rax
  const size_t *v18; // r9
  int v19; // r10d
  int v20; // r11d
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+68h] [rbp-A0h] BYREF
  int *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  unsigned __int64 *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  char v36[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  int *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  int *v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  unsigned __int64 *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  __int64 *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]
  wchar_t v47[64]; // [rsp+118h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 288));
  LOBYTE(v5) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v5);
  v8 = *(_QWORD *)(v3 + 48);
  v25 = UnbiasedInterruptTime;
  v9 = 0;
  v10 = (UnbiasedInterruptTime - v8) / 0x2710;
  if ( v8 )
  {
    if ( *(_DWORD *)(v3 + 296) == v7 )
    {
      v9 = 0;
      if ( (unsigned int)v10 >= 0x1388 )
      {
        v9 = v7;
      }
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)(v3 + 288));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
  if ( v9 )
  {
    if ( v2 < 0 )
    {
      v16 = (int *)(v3 + 188);
      if ( !*(_DWORD *)(v3 + 188) )
      {
        DeviceThatFailedIrp = IoFindDeviceThatFailedIrp((IRP *)a1);
        PopDiagGetDriverName(DeviceThatFailedIrp, v47);
      }
    }
    else
    {
      v16 = (int *)(v3 + 188);
    }
    PopComputeWatchdogTimeout(v3);
    if ( (unsigned int)dword_140C03950 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
      {
        v21 = v10;
        v30 = &v21;
        v26 = *(_QWORD *)(v3 + 48);
        v32 = &v26;
        v27 = v25;
        v34 = &v27;
        v31 = 4LL;
        v33 = 8LL;
        v35 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v36, v18);
        v22 = v19;
        v37 = &v22;
        v23 = *v16;
        v38 = 4LL;
        v39 = &v23;
        v40 = 4LL;
        v41 = &v24;
        v43 = &v25;
        v45 = &v28;
        v24 = v20;
        v42 = 4LL;
        LODWORD(v25) = v2;
        v44 = 4LL;
        v28 = 0x1000000LL;
        v46 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03950,
          (unsigned __int8 *)byte_14003065B,
          0LL,
          0LL,
          0xBu,
          &v29);
      }
    }
  }
}
