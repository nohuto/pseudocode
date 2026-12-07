/*
 * XREFs of ?NotifyChannelPostStarted@DXGVMBUSCHANNEL@@QEAAXXZ
 * Callers:
 *     ProcessChannelPostStarted
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGVMBUSCHANNEL::NotifyChannelPostStarted(DXGVMBUSCHANNEL *this)
{
  char v2; // di
  DXGVMBUSCHANNEL *v3; // rsi
  DXGVMBUSCHANNEL *v4; // rcx
  __int64 v5; // rax
  char v6; // si
  _KEVENT *v7; // rcx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( *((struct _KTHREAD **)this + 18) != KeGetCurrentThread() )
  {
    DXGFASTMUTEX::Acquire((DXGVMBUSCHANNEL *)((char *)this + 120));
    v2 = 1;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  v3 = (DXGVMBUSCHANNEL *)*((_QWORD *)this + 6);
  while ( v3 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v4 = v3;
    v3 = *(DXGVMBUSCHANNEL **)v3;
    v5 = (__int64)v4 + 120;
    if ( !v4 )
    {
      v5 = 136LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 48LL))(*(_QWORD *)v5);
  }
  if ( v8[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v8);
  }
  v6 = *((_BYTE *)this + 26);
  *(_WORD *)((char *)this + 25) = 0;
  if ( v2 )
  {
    DXGFASTMUTEX::Release((DXGVMBUSCHANNEL *)((char *)this + 120));
  }
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)this + 8);
  v7 = (_KEVENT *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    if ( v6 )
    {
      KeSetEvent(v7, 0, 0);
    }
  }
}
