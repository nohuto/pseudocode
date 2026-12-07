/*
 * XREFs of ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 */

void __fastcall BLTQUEUE::DisableHwVSyncWorker(struct _KTHREAD **this)
{
  bool v2; // zf
  int v3; // edi
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4, this + 51, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v2 = *((_DWORD *)this + 34) == 1;
  v6 = 2;
  if ( v2 )
  {
    v3 = (*((_DWORD *)this + 238) >> 1) & 1;
    if ( v3 )
    {
      BLTQUEUE::StopVSync((__int64)this, 1LL, 7LL);
    }
    *((_DWORD *)this + 34) = 2;
    BLTQUEUE::RecreateVsyncSource((__int64)this, 0, 7);
    if ( v3 )
    {
      BLTQUEUE::StartVSync((__int64)this, 1, 7);
    }
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v4);
}
