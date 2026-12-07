/*
 * XREFs of ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 */

void __fastcall BLTQUEUE::UpdateDisplayModeInfoWorker(BLTQUEUE *this)
{
  LARGE_INTEGER v2; // rax
  __int64 v3; // rcx
  int v4; // r9d
  unsigned int v5; // edx
  LARGE_INTEGER v6; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  *((_QWORD *)this + 46) = *((_QWORD *)this + 73);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7, (struct _KTHREAD **)this + 51, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  PerformanceFrequency.QuadPart = 0LL;
  v9 = 2;
  v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v3 = *((unsigned int *)this + 92);
  v4 = *((_DWORD *)this + 148);
  *((LARGE_INTEGER *)this + 55) = v2;
  *((_QWORD *)this + 58) = PerformanceFrequency.QuadPart * *((unsigned int *)this + 93) / v3;
  v5 = 40 * v4 / 0x3E8u;
  *((_DWORD *)this + 118) = v5;
  v6 = *(LARGE_INTEGER *)this;
  *((_DWORD *)this + 119) = v5 + v4;
  *((_DWORD *)this + 120) = v5 + v4 + 5 * v4 / 0x3E8u;
  if ( v6.QuadPart )
  {
    *((_DWORD *)this + 65) = *(_DWORD *)(4000LL * *((unsigned int *)this + 64)
                                       + *(_QWORD *)(*(_QWORD *)(v6.QuadPart + 88) + 128LL)
                                       + 1088);
  }
  if ( (*((_DWORD *)this + 238) & 2) != 0 && *((_DWORD *)this + 34) != 1 )
  {
    BLTQUEUE::StopVSync((__int64)this, 1LL, 4LL);
    BLTQUEUE::StartVSync((__int64)this, 1, 4);
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v7);
  *((_BYTE *)this + 570) = 0;
  BLTQUEUE::FinishCommand(this, 0);
}
