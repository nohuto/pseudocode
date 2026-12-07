/*
 * XREFs of ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVirtualGpuCoreState@DXGK_VIRTUAL_GPU_GPUP@@UEAAXXZ
 *     ?DxgkCddDestroyAllocation@@YAJII@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemoveAllocationsAndTransferToList@DXGDEVICE@@QEAAXPEAPEAVDXGALLOCATION@@I0@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyAllocationInternal(
        DXGDEVICE *this,
        unsigned int a2,
        struct DXGALLOCATION **a3,
        struct DXGRESOURCE *a4,
        struct COREDEVICEACCESS *a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  __int64 v8; // r14
  __int64 v10; // rdx
  int v11; // r15d
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS::$D35BDED8E381779C59C0009B00E168F7::$815964D178D3487C3146BEBBE8BF611F v12; // ebx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // r13
  struct DXGPROCESS *Current; // rax
  struct DXGALLOCATION **v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  struct DXGALLOCATION *v20; // rdi
  struct DXGRESOURCE *v21; // rsi
  struct COREDEVICEACCESS *v22; // r14
  struct DXGALLOCATION *v23; // r9
  struct COREDEVICEACCESS *v24; // rsi
  struct DXGALLOCATION *v25; // r9
  struct DXGALLOCATION *v26; // [rsp+80h] [rbp+8h] BYREF

  v8 = a2;
  v11 = 0;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 6562LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderAdapter()->IsCoreResourceSharedOwner()",
      6562LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = a6.0;
  v13 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v13 + 209) )
  {
    v26 = (struct DXGALLOCATION *)(v13 + 4472);
    if ( a4 )
    {
      v11 = *((_DWORD *)a4 + 5);
    }
    v14 = *((_DWORD *)this + 118);
    v15 = (__int64)a4 + 20;
    if ( !a4 )
    {
      v15 = 20LL;
    }
    Current = DXGPROCESS::GetCurrent(v13, v10);
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
      v26,
      *((_DWORD *)Current + 126),
      v14,
      v11,
      v8,
      a3,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v12);
    if ( a4 )
    {
      *(_DWORD *)v15 = 0;
    }
    if ( (_DWORD)v8 )
    {
      v17 = a3;
      v18 = v8;
      do
      {
        v19 = (__int64)*v17++;
        *(_BYTE *)(v19 + 128) &= ~4u;
        --v18;
      }
      while ( v18 );
    }
  }
  if ( a4 )
  {
    DXGDEVICE::TerminateAllocations(
      this,
      a4,
      1,
      *((struct DXGALLOCATION **)a4 + 3),
      a5,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v12);
  }
  else
  {
    v26 = 0LL;
    DXGDEVICE::RemoveAllocationsAndTransferToList((struct _KTHREAD **)this, a3, v8, &v26);
    v20 = v26;
    if ( v26 )
    {
      v21 = (struct DXGRESOURCE *)*((_QWORD *)v26 + 5);
      if ( v21 )
      {
        v22 = a5;
        do
        {
          v23 = v20;
          v20 = (struct DXGALLOCATION *)*((_QWORD *)v20 + 8);
          *((_QWORD *)v23 + 8) = 0LL;
          DXGDEVICE::TerminateAllocations(this, v21, 0, v23, v22, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v12);
        }
        while ( v20 );
      }
      else
      {
        v24 = a5;
        do
        {
          v25 = v20;
          v20 = (struct DXGALLOCATION *)*((_QWORD *)v20 + 8);
          *((_QWORD *)v25 + 8) = 0LL;
          DXGDEVICE::TerminateAllocations(this, 0LL, 0, v25, v24, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v12);
        }
        while ( v20 );
      }
    }
  }
}
