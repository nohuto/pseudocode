/*
 * XREFs of ?NotifyVSync@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     DxgNotifyVSyncCB
 * Callees:
 *     ?NotifyVSync@ADAPTER_DISPLAY@@QEAAXIAEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordVSync@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyVSync(KSPIN_LOCK *this, unsigned int a2, __int64 a3)
{
  unsigned int v3; // edi
  ULONG64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  ADAPTER_DISPLAY *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  char v14; // [rsp+30h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  v12 = -1;
  v13 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v14 = 1;
    v12 = 8009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 8009);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v12, 8009);
  QpcTimeStamp = 0LL;
  v6 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = v6 / 0xA;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(this + 524, &LockHandle);
  v7 = 0LL;
  if ( (this[349] & 0x10) != 0 )
  {
    v7 = a2;
  }
  if ( !*(_DWORD *)(this[514] + 4 * v7) )
  {
    v8 = *(_QWORD *)(this[525] + 8 * v7);
    if ( v8 )
    {
      _InterlockedExchange64((volatile __int64 *)(this[526] + 8 * v7), QpcTimeStamp - v8);
    }
    *(_QWORD *)(this[525] + 8 * v7) = QpcTimeStamp;
  }
  v9 = (ADAPTER_DISPLAY *)this[365];
  if ( v9 )
  {
    ADAPTER_DISPLAY::NotifyVSync(v9, a2, &v17);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( *((_DWORD *)this + 1060) )
  {
    do
    {
      DXGPOWERSTATISTICSTRANSITIONENGINE::RecordVSync((KSPIN_LOCK *)(this[529] + 136 + 248LL * v3++));
    }
    while ( v3 < *((_DWORD *)this + 1060) );
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v12);
    }
  }
}
