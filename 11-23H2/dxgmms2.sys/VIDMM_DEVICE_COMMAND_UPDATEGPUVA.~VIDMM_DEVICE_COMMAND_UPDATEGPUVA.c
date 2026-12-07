/*
 * XREFs of ??1VIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DecrementPagingPacketReferenceCount@VIDMM_ALLOC@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemovePendingOperationFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VIDMM_DEVICE_COMMAND_UPDATEGPUVA::~VIDMM_DEVICE_COMMAND_UPDATEGPUVA(
        VIDMM_DEVICE_COMMAND_UPDATEGPUVA *this,
        struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *a2)
{
  char *v3; // rcx
  __int64 i; // rdi
  __int64 v5; // rax
  CVirtualAddressAllocator *v6; // rcx
  bool v7; // zf
  _QWORD **v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]

  v3 = (char *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    VidSchiReleaseSyncObjectReference(v3, a2);
  }
  if ( *((_QWORD *)this + 8) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
    {
      VIDMM_ALLOC::DecrementPagingPacketReferenceCount(*(VIDMM_ALLOC **)(*((_QWORD *)this + 8) + 8 * i));
    }
    operator delete(*((void **)this + 8));
  }
  v5 = *((_QWORD *)this + 11);
  if ( v5 )
  {
    if ( *(_QWORD *)v5 )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11, (struct _KTHREAD **)(*(_QWORD *)v5 + 56LL), 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v7 = *((_QWORD *)this + 14) == 0LL;
      v13 = 2;
      if ( !v7 )
      {
        CVirtualAddressAllocator::RemovePendingOperationFromVad(
          v6,
          (VIDMM_DEVICE_COMMAND_UPDATEGPUVA *)((char *)this + 128));
      }
      if ( *((_QWORD *)this + 15) )
      {
        CVirtualAddressAllocator::RemovePendingOperationFromVad(
          v6,
          (VIDMM_DEVICE_COMMAND_UPDATEGPUVA *)((char *)this + 152));
      }
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v11);
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(*((_QWORD *)this + 11) + 24LL), 0, 1, 0);
  }
  operator delete(*((void **)this + 3));
  v8 = (_QWORD **)((char *)this + 96);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
    {
      break;
    }
    if ( (_QWORD **)v9[1] != v8 || (v10 = (_QWORD *)*v9, *(_QWORD **)(*v9 + 8LL) != v9) )
    {
      __fastfail(3u);
    }
    *v8 = v10;
    v10[1] = v8;
    v9[1] = 0LL;
    *v9 = 0LL;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)(v9 - 1));
  }
}
