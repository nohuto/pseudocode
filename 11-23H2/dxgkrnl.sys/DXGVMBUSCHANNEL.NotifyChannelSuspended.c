/*
 * XREFs of ?NotifyChannelSuspended@DXGVMBUSCHANNEL@@QEAAXXZ
 * Callers:
 *     ProcessChannelSuspended
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGVMBUSCHANNEL::NotifyChannelSuspended(DXGVMBUSCHANNEL *this)
{
  DXGVMBUSCHANNEL *v2; // rdi
  DXGVMBUSCHANNEL *v3; // rcx
  __int64 v4; // rax
  bool v5; // zf
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
  v2 = (DXGVMBUSCHANNEL *)*((_QWORD *)this + 6);
  while ( v2 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v3 = v2;
    v2 = *(DXGVMBUSCHANNEL **)v2;
    v4 = (__int64)v3 + 120;
    if ( !v3 )
    {
      v4 = 136LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 32LL))(*(_QWORD *)v4);
  }
  if ( v6[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v6);
  }
  v5 = *((_QWORD *)this + 4) == 0LL;
  *((_BYTE *)this + 25) = 1;
  if ( !v5 )
  {
    if ( *((_BYTE *)this + 26) )
    {
      WdLogSingleEntry1(3LL, (__int64)this);
      KeSetEvent(*((PRKEVENT *)this + 4), 0, 0);
    }
  }
}
