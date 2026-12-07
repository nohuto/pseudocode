/*
 * XREFs of ?UnpinDeviceAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DisablePinnedHardware@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::UnpinDeviceAllocations(struct _KTHREAD **this)
{
  __int64 v2; // r8
  struct _KTHREAD *v3; // rbx
  struct _KTHREAD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx
  _BYTE v7[8]; // [rsp+50h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  struct DXGALLOCATION *v10; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7, this + 26, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v3 = this[6];
  v9 = 2;
  while ( v3 )
  {
    v4 = this[2];
    v10 = v3;
    v5 = *((_QWORD *)v4 + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v5 + 184)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v5 + 168)) )
    {
      WdLogSingleEntry1(1LL, 481LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
        481LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)v3 + 18) & 0x800) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 224LL))(
        *((_QWORD *)this[2] + 96),
        *((_QWORD *)v3 + 3));
      *((_DWORD *)v3 + 18) &= ~0x800u;
    }
    v6 = *(_DWORD *)(*((_QWORD *)v3 + 6) + 4LL);
    if ( (v6 & 0x2000) != 0 )
    {
      if ( *((_QWORD *)v3 + 3) )
      {
        DXGDEVICE::UnpinDirectFlipAllocation((DXGDEVICE *)this, (v6 >> 6) & 0xF, v2, &v10, 0LL);
      }
    }
    v3 = (struct _KTHREAD *)*((_QWORD *)v3 + 8);
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v7);
}
