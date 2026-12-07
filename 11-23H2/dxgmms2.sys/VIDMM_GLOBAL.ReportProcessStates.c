/*
 * XREFs of ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::ReportProcessStates(struct _KTHREAD **this)
{
  struct _KTHREAD **i; // rbx
  CVirtualAddressAllocator *v3; // rcx
  __int64 j; // rbx
  CVirtualAddressAllocator *v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6, this + 5134, 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v8 = 1;
  for ( i = (struct _KTHREAD **)this[5140]; i != this + 5140; i = (struct _KTHREAD **)*i )
  {
    v3 = i[60];
    if ( v3 )
    {
      CVirtualAddressAllocator::ReportVaAllocatorState(v3);
    }
  }
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 1754); j = (unsigned int)(j + 1) )
  {
    v5 = this[j + 5052];
    if ( v5 )
    {
      CVirtualAddressAllocator::ReportVaAllocatorState(v5);
    }
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v6);
}
