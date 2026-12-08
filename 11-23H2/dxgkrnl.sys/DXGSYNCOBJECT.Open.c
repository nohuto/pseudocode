/*
 * XREFs of ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkOpenResourceFromNtHandleInternal
 *     DxgkOpenSyncObjectFromNtHandle
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICESYNCOBJECT@@QEAA@PEAVDXGDEVICE@@_N1@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DetachGlobalSyncObjectOnError@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 *     ?IsSyncObjectLockSharedOwner@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VmBusSendOpenSyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@IU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_1999418683__private_IsEnabledDeviceUsage
 */

__int64 __fastcall DXGSYNCOBJECT::Open(
        DXGSYNCOBJECT *this,
        struct ADAPTER_RENDER *a2,
        struct DXGDEVICE *a3,
        struct DXGDEVICESYNCOBJECT **a4,
        unsigned int *a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned int a8,
        struct DXGADAPTERSYNCOBJECT **a9,
        char a10,
        struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS a11)
{
  int DxgAdapterSyncObject; // esi
  struct DXGADAPTERSYNCOBJECT *v16; // rsi
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E v17; // ebx
  int v18; // ecx
  int v19; // eax
  unsigned int *v20; // rsi
  PERESOURCE *v21; // rax
  _QWORD *v22; // r14
  unsigned int v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rax
  int v26; // r8d
  struct DXGGLOBAL *v27; // rax
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct DXGPROCESS *v31; // rax
  unsigned int v32; // ecx
  DXGDEVICESYNCOBJECT *Pool2; // rax
  unsigned int *v34; // r12
  DXGDEVICESYNCOBJECT *v35; // rax
  DXGDEVICESYNCOBJECT *v36; // r14
  unsigned int v37; // r13d
  __int64 v38; // rdx
  struct DXGSYNCOBJECT *v39; // rsi
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 v41; // rcx
  struct DXGPROCESS *v42; // rax
  unsigned int *Current; // [rsp+50h] [rbp-30h]
  DXGFASTMUTEX *v45; // [rsp+58h] [rbp-28h] BYREF
  char v46; // [rsp+60h] [rbp-20h]
  _BYTE v47[24]; // [rsp+68h] [rbp-18h] BYREF
  struct DXGADAPTERSYNCOBJECT *v48; // [rsp+C0h] [rbp+40h] BYREF
  struct DXGDEVICE *v49; // [rsp+D0h] [rbp+50h]

  v49 = a3;
  Current = (unsigned int *)DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v45, (DXGSYNCOBJECT *)((char *)this + 32), 0);
  if ( v46 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v45, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v45);
  v46 = 1;
  v48 = 0LL;
  DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(this, a2, &v48);
  if ( DxgAdapterSyncObject >= 0 || !a2 )
  {
    v16 = v48;
    if ( a9 )
    {
      *a9 = v48;
    }
    v17 = a11.0;
    if ( ((*((_BYTE *)this + 204) ^ *(_BYTE *)&a11.0) & 0x80u) != 0 )
    {
      WdLogSingleEntry1(2LL, 2276LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"When opening a synchronization object, the NoGPUAccess flag specified at open time must match the flag specified"
         " at creation time.",
        2276LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DxgAdapterSyncObject = -1073741811;
      goto LABEL_64;
    }
    if ( !v46 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v45, 0LL, 0LL);
    }
    v46 = 0;
    DXGFASTMUTEX::Release(v45);
    if ( v16 && *((_BYTE *)v16 + 25) )
    {
      DxgAdapterSyncObject = -1073741823;
      WdLogSingleEntry2(4LL, (__int64)this, -1073741823LL);
      goto LABEL_64;
    }
    v18 = *((_DWORD *)this + 71);
    if ( (v18 & 0x10) != 0 && (Current[106] & 0x180) == 0 && (v18 & 0x20) == 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741790LL);
      DxgAdapterSyncObject = -1073741823;
      goto LABEL_64;
    }
    if ( (unsigned int)(*((_DWORD *)this + 50) - 5) <= 1 )
    {
      if ( !a3 || !a2 )
      {
        WdLogSingleEntry1(1LL, 2316LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDevice != NULL && pRenderCore != NULL",
          2316LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      Pool2 = (DXGDEVICESYNCOBJECT *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x60uLL, 'KgxD');
      if ( Pool2
        && (v34 = a5, v35 = DXGDEVICESYNCOBJECT::DXGDEVICESYNCOBJECT(Pool2, v49, a10, a5 != 0LL), (v36 = v35) != 0LL) )
      {
        v37 = a8;
        DxgAdapterSyncObject = DXGDEVICESYNCOBJECT::Initialize(
                                 v35,
                                 this,
                                 (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v17,
                                 a8);
        if ( DxgAdapterSyncObject >= 0 )
        {
          v39 = (struct DXGSYNCOBJECT *)*((_QWORD *)v36 + 4);
          if ( (*((_DWORD *)v39 + 71) & 2) == 0
            || *((_DWORD *)this + 6) <= 1u
            || (Global = DXGGLOBAL::GetGlobal(),
                DxgAdapterSyncObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(
                                         *((DXG_GUEST_GLOBAL_VMBUS **)Global + 214),
                                         (struct DXGPROCESS *)Current,
                                         v49,
                                         0,
                                         v39,
                                         v36,
                                         v37,
                                         (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v17),
                DxgAdapterSyncObject >= 0) )
          {
            if ( v34 )
            {
              *v34 = *((_DWORD *)v36 + 10);
            }
            *a6 = (void *)*((_QWORD *)v36 + 7);
            v41 = *((_QWORD *)v36 + 6);
            *a7 = v41;
            v42 = DXGPROCESS::GetCurrent(v41, v38);
            WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)v36 + 10), (__int64)v42);
            if ( a4 )
            {
              *a4 = v36;
            }
            DxgAdapterSyncObject = 0;
            goto LABEL_64;
          }
        }
        DXGDEVICESYNCOBJECT::DetachGlobalSyncObjectOnError((DXGSYNCOBJECT **)v36);
        DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v36);
      }
      else
      {
        DxgAdapterSyncObject = -1073741801;
        WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"pSyncObject 0x%I64x: Failed to allocate device sync object, returning 0x%I64x",
          (__int64)this,
          -1073741801LL,
          0LL,
          0LL,
          0LL);
      }
      if ( a4 )
      {
        *a4 = 0LL;
      }
    }
    else
    {
      if ( (unsigned int)Feature_1999418683__private_IsEnabledDeviceUsage() )
      {
        v19 = DXGSYNCOBJECT::AddReference(this);
        DxgAdapterSyncObject = v19;
        if ( v19 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v19);
          goto LABEL_64;
        }
      }
      v20 = a5;
      if ( !a5 )
      {
        goto LABEL_67;
      }
      v21 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      if ( !DXGGLOBAL::IsSyncObjectLockSharedOwner(v21) )
      {
        WdLogSingleEntry1(1LL, 2438LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"DXGGLOBAL::GetGlobal()->IsSyncObjectLockSharedOwner()",
          2438LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
        (DXGHANDLETABLELOCKEXCLUSIVE *)v47,
        (struct DXGPROCESS *)Current);
      v22 = Current + 70;
      v23 = HMGRTABLE::AllocHandle(Current + 70, (__int64)this, 8, 0, 0);
      *v20 = v23;
      v24 = v23;
      if ( !v23 )
      {
        DxgAdapterSyncObject = -1073741801;
        WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"pSyncObject 0x%I64x: Fail to allocate per process handle, returning 0x%I64x",
          (__int64)this,
          -1073741801LL,
          0LL,
          0LL,
          0LL);
        if ( (unsigned int)Feature_1999418683__private_IsEnabledDeviceUsage() )
        {
          _InterlockedDecrement((volatile signed __int32 *)this + 6);
        }
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v47);
        goto LABEL_64;
      }
      v25 = (v23 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v25 < Current[74] )
      {
        v26 = *(_DWORD *)(*v22 + 16 * v25 + 8);
        if ( ((v24 >> 25) & 0x60) == (*(_BYTE *)(*v22 + 16 * v25 + 8) & 0x60)
          && (v26 & 0x2000) == 0
          && (v26 & 0x1F) != 0 )
        {
          *(_DWORD *)(*v22 + 16 * (((unsigned __int64)v24 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
        }
      }
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v47);
      if ( (*((_DWORD *)this + 71) & 2) != 0
        && *((_DWORD *)this + 6) > (unsigned int)((unsigned int)Feature_1999418683__private_IsEnabledDeviceUsage() != 0)
        && (v27 = DXGGLOBAL::GetGlobal(),
            v28 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(
                    *((DXG_GUEST_GLOBAL_VMBUS **)v27 + 214),
                    (struct DXGPROCESS *)Current,
                    0LL,
                    *v20,
                    this,
                    0LL,
                    0,
                    (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v17),
            v28 < 0) )
      {
        DXGPROCESS::FreeHandleSafe((DXGPROCESS *)Current, *v20);
        *v20 = 0;
        if ( (unsigned int)Feature_1999418683__private_IsEnabledDeviceUsage() )
        {
          _InterlockedDecrement((volatile signed __int32 *)this + 6);
        }
        DxgAdapterSyncObject = v28;
      }
      else
      {
LABEL_67:
        if ( !(unsigned int)Feature_1999418683__private_IsEnabledDeviceUsage() )
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 6);
        }
        v31 = DXGPROCESS::GetCurrent(v30, v29);
        if ( v20 )
        {
          v32 = *v20;
        }
        else
        {
          v32 = 0;
        }
        WdLogSingleEntry3(4LL, (__int64)this, v32, (__int64)v31);
        DxgAdapterSyncObject = 0;
      }
    }
  }
LABEL_64:
  DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v45);
  return (unsigned int)DxgAdapterSyncObject;
}
