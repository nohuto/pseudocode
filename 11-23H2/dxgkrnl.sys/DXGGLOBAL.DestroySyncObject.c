/*
 * XREFs of ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ??1DXGPROTECTEDSESSION@@QEAA@XZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?VmBusSetRedirectedFlipFenceValue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateProtectedSession
 *     DxgkOpenResourceFromNtHandleInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::DestroySyncObject(PERESOURCE *this, struct DXGSYNCOBJECT *a2, unsigned int a3)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGSYNCOBJECT *v7; // rdx
  struct DXGSYNCOBJECT **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  struct DXGSYNCOBJECT *v11; // rax
  char *v12; // rdx
  __int64 v13; // rax
  int v14; // [rsp+40h] [rbp-30h]
  _BYTE v15[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 2800LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject != NULL", 2800LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( ExIsResourceAcquiredExclusiveLite(this[75]) )
  {
    WdLogSingleEntry1(1LL, 2801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsSyncObjectLockExclusiveOwner()",
      2801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v16, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v16);
  if ( (*((_DWORD *)a2 + 51) & 4) != 0 && (unsigned int)(*((_DWORD *)a2 + 50) - 5) > 1 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGSYNCOBJECT *)((char *)a2 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
    v11 = (struct DXGSYNCOBJECT *)*((_QWORD *)a2 + 37);
    v12 = (char *)v11 - 48;
    if ( v11 == (struct DXGSYNCOBJECT *)((char *)a2 + 296) )
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      v18 = *((_QWORD *)v12 + 4);
      if ( v18 )
      {
        v13 = *((_QWORD *)v12 + 2);
        v17 = -1LL;
        LOBYTE(v14) = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64 *, _DWORD, __int64 *, int))(*(_QWORD *)(*(_QWORD *)(v13 + 736) + 8LL) + 640LL))(
          0LL,
          0LL,
          0LL,
          0LL,
          1,
          &v18,
          0,
          &v17,
          v14);
      }
    }
    if ( v15[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v15);
    }
  }
  if ( DXGSYNCOBJECT::Close(a2, a3) )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(this + 67));
    v7 = *(struct DXGSYNCOBJECT **)a2;
    if ( *(struct DXGSYNCOBJECT **)(*(_QWORD *)a2 + 8LL) != a2
      || (v8 = (struct DXGSYNCOBJECT **)*((_QWORD *)a2 + 1), *v8 != a2) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *((_QWORD *)v7 + 1) = v8;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 67));
    DXGSYNCOBJECT::Destroy(a2, v9, v10);
  }
  if ( v16[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v16);
  }
}
