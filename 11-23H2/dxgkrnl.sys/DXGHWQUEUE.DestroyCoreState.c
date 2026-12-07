/*
 * XREFs of ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??_GDXGDOORBELL@@IEAAPEAXI@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DdiDestroyHwQueue@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 */

void __fastcall DXGHWQUEUE::DestroyCoreState(DXGHWQUEUE *this, PERESOURCE **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // di
  DXGDOORBELL *v7; // rcx
  char *v8; // rdx
  __int64 v9; // rdx
  DXGDEVICESYNCOBJECT *v10; // rcx
  DXGDEVICESYNCOBJECT *v11; // rcx
  __int64 v12; // rax

  v6 = 1;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                             + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 88LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->GetRenderCore()->GetAdapter()->IsCoreResourceSharedOwner()",
      88LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 16LL) + 209LL) )
  {
    *((_BYTE *)this + 112) = 1;
  }
  else if ( !*((_BYTE *)this + 112) )
  {
    v7 = (DXGDOORBELL *)*((_QWORD *)this + 18);
    *((_BYTE *)this + 112) = 1;
    if ( v7 )
    {
      DXGDOORBELL::`scalar deleting destructor'(v7, v4, v5);
      *((_QWORD *)this + 18) = 0LL;
    }
    if ( *((_QWORD *)this + 5) )
    {
      if ( !a2 || DXGADAPTER::IsCoreResourceExclusiveOwner(a2[3]) )
      {
        v6 = 0;
      }
      else
      {
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                             + 736LL)
                                                 + 8LL)
                                     + 304LL))(*((_QWORD *)this + 5));
      if ( v6 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, v8);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                             + 736LL)
                                                 + 8LL)
                                     + 264LL))(*((_QWORD *)this + 5));
      *((_QWORD *)this + 5) = 0LL;
    }
    v9 = *((_QWORD *)this + 4);
    if ( v9 )
    {
      ADAPTER_RENDER::DdiDestroyHwQueue(*(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL), v9, v5);
      *((_QWORD *)this + 4) = 0LL;
    }
    v10 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 9);
    if ( v10 )
    {
      DXGDEVICESYNCOBJECT::DestroyCoreState(v10);
    }
    v11 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 11);
    if ( v11 )
    {
      DXGDEVICESYNCOBJECT::DestroyCoreState(v11);
    }
    v12 = *((_QWORD *)this + 6);
    if ( v12 )
    {
      *(_DWORD *)(v12 + 44) = 0;
      DXGDEVICESYNCOBJECT::DestroyCoreState(*((DXGDEVICESYNCOBJECT **)this + 6));
    }
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventDestroyHwQueue,
          v5,
          *((_QWORD *)this + 2),
          0LL,
          this);
      }
    }
  }
}
