/*
 * XREFs of ?EnableClockCalibration@ADAPTER_RENDER@@QEAAXE@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsClockCalibrationSupported@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 */

void __fastcall ADAPTER_RENDER::EnableClockCalibration(ADAPTER_RENDER *this, char a2)
{
  __int64 v4; // rcx
  unsigned __int64 *v5; // rdi
  char v6; // al
  __int64 v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  if ( ADAPTER_RENDER::IsClockCalibrationSupported(this) )
  {
    v5 = (unsigned __int64 *)(v4 + 1168);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v5, 0);
    v5[1] = (unsigned __int64)KeGetCurrentThread();
    v6 = *((_BYTE *)this + 1026);
    if ( a2 )
    {
      if ( !v6
        && (qword_1C013F870 & 0x461C8ED7) != 0
        && (qword_1C013F878 & 0xFFFFFFFFB9E37128uLL) == 0
        && (qword_1C013F870 & 0x4000) != 0 )
      {
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8, (struct _KTHREAD **)(*((_QWORD *)this + 2) + 104LL), 0);
        DXGPUSHLOCK::AcquireShared(PushLock);
        v7 = *((_QWORD *)this + 2);
        v10 = 1;
        if ( !*(_DWORD *)(v7 + 160) )
        {
          KeSetTimerEx(
            (PKTIMER)((char *)this + 1040),
            *(LARGE_INTEGER *)((char *)this + 1032),
            50,
            (PKDPC)((char *)this + 1104));
          *((_BYTE *)this + 1026) = 1;
        }
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v8);
      }
    }
    else if ( v6 )
    {
      KeCancelTimer((PKTIMER)((char *)this + 1040));
      KeFlushQueuedDpcs();
      *((_BYTE *)this + 1026) = 0;
    }
    v5[1] = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
    KeLeaveCriticalRegion();
  }
}
