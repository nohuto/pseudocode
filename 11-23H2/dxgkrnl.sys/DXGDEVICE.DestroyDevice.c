/*
 * XREFs of ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DdiDestroyDevice@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreState@DXGPAGINGQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?VmBusSendDestroyDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXII@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::DestroyDevice(DXGDEVICE *this, PERESOURCE **a2)
{
  struct COREDEVICEACCESS *v4; // rdx
  __int64 v5; // r8
  unsigned int i; // esi
  __int64 v7; // rdi
  ReferenceCounted *v8; // rcx
  DXGPAGINGQUEUE *j; // rdi
  DXGDEVICESYNCOBJECT *k; // rdi
  DXGCONTEXT *m; // rdi
  __int64 v12; // rdx
  struct DXGADAPTER *v13; // rcx
  int HostProcess; // eax

  DXGDEVICE::FlushDeferredDestruction(this, a2, 0, 0);
  for ( i = 0; i < *((_DWORD *)this + 472); *((_QWORD *)this + v7 + 211) = 0LL )
  {
    v7 = i;
    v8 = (ReferenceCounted *)*((_QWORD *)this + i + 195);
    if ( v8 )
    {
      ReferenceCounted::Release(v8);
      *((_QWORD *)this + i + 195) = 0LL;
    }
    operator delete(*((void **)this + i++ + 211));
  }
  for ( j = (DXGPAGINGQUEUE *)*((_QWORD *)this + 66); j != (DXGDEVICE *)((char *)this + 528) && j; j = *(DXGPAGINGQUEUE **)j )
  {
    DXGPAGINGQUEUE::DestroyCoreState(j, v4);
  }
  for ( k = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 68);
        k != (DXGDEVICE *)((char *)this + 544) && k;
        k = *(DXGDEVICESYNCOBJECT **)k )
  {
    DXGDEVICESYNCOBJECT::DestroyCoreState(k);
  }
  if ( *((_QWORD *)this + 240) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 616LL))();
    *((_QWORD *)this + 240) = 0LL;
  }
  for ( m = (DXGCONTEXT *)*((_QWORD *)this + 62); m != (DXGDEVICE *)((char *)this + 496) && m; m = *(DXGCONTEXT **)m )
  {
    DXGCONTEXT::DestroyContext(m, a2);
  }
  v12 = *((_QWORD *)this + 77);
  if ( v12 )
  {
    ADAPTER_RENDER::DdiDestroyDevice(*((ADAPTER_RENDER **)this + 2), v12, v5);
    *((_QWORD *)this + 77) = 0LL;
  }
  if ( *((_QWORD *)this + 99) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 400LL))();
    *((_QWORD *)this + 99) = 0LL;
  }
  if ( *((_QWORD *)this + 100) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 120LL))();
    *((_QWORD *)this + 100) = 0LL;
  }
  v13 = (struct DXGADAPTER *)*((_QWORD *)this + 235);
  if ( !v13 )
  {
    v13 = *(struct DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
  }
  IterateOutputDuplMgrsForRender(
    v13,
    (__int64 (__fastcall *)(__int64, void *))W32kStub_UserRemoveWindowedSwapChain,
    this);
  if ( *((_BYTE *)this + 1902) )
  {
    DXGPROCESS::CloseAdapter(*((DXGPROCESS **)this + 5), *((struct ADAPTER_RENDER **)this + 2));
    *((_BYTE *)this + 1902) = 0;
  }
  if ( *((_DWORD *)this + 118) )
  {
    HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)this + 5));
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyDevice(
      (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4472LL),
      HostProcess,
      *((_DWORD *)this + 118));
    *((_DWORD *)this + 118) = 0;
  }
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
    {
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        *(_QWORD *)(*((_QWORD *)this + 5) + 64LL),
        &EventDestroyDevice,
        *((unsigned __int8 *)this + 1898),
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + 80LL),
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        *((_DWORD *)this + 116),
        this,
        *((unsigned __int8 *)this + 1897),
        *((unsigned __int8 *)this + 1898),
        *((_DWORD *)this + 117),
        0LL,
        0,
        0LL);
    }
  }
}
