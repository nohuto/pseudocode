/*
 * XREFs of ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?DxgkReportGlobalState@@YAXXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGGLOBAL@@VDXGPROCESS@@@@QEBAPEAVDXGPROCESS@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReportAdapterObjectState@DXGADAPTERSYNCOBJECT@@QEAAXPEAVDXGSYNCOBJECT@@@Z
 *     ?ReportProcess@DXGPROCESS@@QEAAXXZ
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 *     ?VmBusSendQueryEtwSession@DXG_GUEST_GLOBAL_VMBUS@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0j_EtwWriteTransfer
 *     McTemplateK0pppj_EtwWriteTransfer
 */

void __fastcall DXGGLOBAL::ReportState(DXGGLOBAL *this)
{
  char *v2; // rbx
  _QWORD *v3; // rdi
  DXGPROCESS *Current; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  DXGGLOBAL *i; // rbx
  DXGGLOBAL *v8; // rdi
  DXGGLOBAL *v9; // rbx
  DXGGLOBAL *v10; // r15
  __int64 v11; // r8
  DXGADAPTERSYNCOBJECT *v12; // rbx
  DXGADAPTERSYNCOBJECT *j; // r14
  DXGGLOBAL *v14; // rdi
  DXGGLOBAL *v15; // rbx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  _QWORD v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID v30; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[144]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = (char *)this + 432;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v2, 0);
  _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
  v3 = (_QWORD *)*((_QWORD *)this + 52);
  v25[0] = (char *)this + 416;
  while ( 1 )
  {
    v25[1] = v3;
    Current = (DXGPROCESS *)DXGNODELIST<DXGGLOBAL,DXGPROCESS>::ITERATOR::GetCurrent(v25);
    if ( !Current )
    {
      break;
    }
    DXGPROCESS::ReportProcess(Current);
    v3 = (_QWORD *)*v3;
  }
  _InterlockedDecrement((volatile signed __int32 *)v2 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
  KeLeaveCriticalRegion();
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 61);
  for ( i = (DXGGLOBAL *)*((_QWORD *)this + 215); i != (DXGGLOBAL *)((char *)this + 1720); i = *(DXGGLOBAL **)i )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pppj_EtwWriteTransfer(v5, &EventReportVirtualMachine, v6);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 126);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 61, 0);
  KeLeaveCriticalRegion();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v28, this, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v28);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (DXGGLOBAL *)((char *)this + 536), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
  v8 = (DXGGLOBAL *)*((_QWORD *)this + 73);
  while ( v8 != (DXGGLOBAL *)((char *)this + 584) && v8 )
  {
    v9 = v8;
    v10 = v8;
    v8 = *(DXGGLOBAL **)v8;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (DXGGLOBAL *)((char *)v9 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
    v12 = (DXGGLOBAL *)((char *)v9 + 296);
    if ( (*((_DWORD *)v10 + 51) & 4) != 0 )
    {
      for ( j = *(DXGADAPTERSYNCOBJECT **)v12; j != v12; j = *(DXGADAPTERSYNCOBJECT **)j )
      {
        DXGADAPTERSYNCOBJECT::ReportAdapterObjectState((DXGADAPTERSYNCOBJECT *)(*(_QWORD *)v12 - 48LL), v10, v11);
      }
    }
    else
    {
      DXGADAPTERSYNCOBJECT::ReportAdapterObjectState(v12, v10, v11);
    }
    if ( v26[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v26);
    }
  }
  if ( v27[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v27);
  }
  if ( v28[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v28);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (DXGGLOBAL *)((char *)this + 672), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
  v14 = (DXGGLOBAL *)*((_QWORD *)this + 96);
  while ( v14 != (DXGGLOBAL *)((char *)this + 768) && v14 )
  {
    v15 = v14;
    v14 = *(DXGGLOBAL **)v14;
    _m_prefetchw((char *)v15 + 24);
    v16 = *((_QWORD *)v15 + 3);
    while ( v16 )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 3, v16 + 1, v16);
      if ( v17 == v16 )
      {
        LOBYTE(v16) = 1;
        break;
      }
    }
    if ( (_BYTE)v16 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v15, 0LL);
      DXGADAPTER::ReleaseReference(v15);
      if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v31, 2, 0) >= 0 )
      {
        v18 = *((_QWORD *)v15 + 366);
        if ( v18 )
        {
          ADAPTER_RENDER::FlushScheduler(v18, 6, 0xFFFFFFFF, 0);
        }
        DXGADAPTER::ReportState(v15);
        v19 = *((_QWORD *)v15 + 366);
        if ( v19 )
        {
          ADAPTER_RENDER::FlushScheduler(v19, 7, 0xFFFFFFFF, 0);
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    }
  }
  if ( v29[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v29);
  }
  if ( DXGGLOBAL::IsVmConnectedToHost(this) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v20, &EventVGPUGuestStart, v21);
    }
    Global = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendQueryEtwSession(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 214), &v30);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
    {
      McTemplateK0j_EtwWriteTransfer(v23, &EventVGPUGuestEnd, v24, (__int64)&v30);
    }
  }
}
