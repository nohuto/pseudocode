/*
 * XREFs of ?Cleanup@DXGVMBUSCHANNEL@@QEAAXXZ
 * Callers:
 *     ??1DXGVMBUSCHANNEL@@UEAA@XZ
 *     ?DestroyVmBusChannel@@YAXPEAVDXGVMBUSCHANNEL@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Disable@DXGVMBUSCHANNEL@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VmBusInterfaceDereference@@YAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGVMBUSCHANNEL::Cleanup(DXGVMBUSCHANNEL *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGVMBUSCHANNEL::Disable(this);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v2, (DXGVMBUSCHANNEL *)((char *)this + 120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v2);
  if ( *((_QWORD *)this + 2) )
  {
    ((void (*)(void))qword_1C0141EC8)();
    VmBusInterfaceDereference();
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( v2[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v2);
  }
}
