/*
 * XREFs of ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Initialize@DXGPAGINGQUEUE@@IEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@1@Z
 * Callees:
 *     ??0DXGADAPTERSYNCOBJECT@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??0DXGSYNCOBJECT@@IEAA@PEAVDXGGLOBAL@@PEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateSyncObject(
        __int64 a1,
        struct ADAPTER_RENDER *a2,
        struct DXGDEVICE *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        struct DXGPAGINGQUEUE *a8,
        DXGSYNCOBJECT **a9,
        struct DXGDEVICESYNCOBJECT **a10,
        unsigned int *a11,
        struct DXGADAPTERSYNCOBJECT **a12)
{
  DXGSYNCOBJECT *v15; // rax
  DXGSYNCOBJECT *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  struct DXGPROCESS *Current; // rax
  __int64 v21; // rdx
  int v22; // edi
  __int64 v23; // r8
  int v24; // eax
  DXGSYNCOBJECT **v25; // rax
  __int64 v26; // rcx
  DXGSYNCOBJECT *v28; // rax
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v29; // [rsp+50h] [rbp-48h]

  if ( !a5 )
  {
    WdLogSingleEntry1(1LL, 2661LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObjectInfo != NULL", 2661LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a9 )
  {
    *a9 = 0LL;
    if ( !a10 )
    {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( a10 )
  {
LABEL_5:
    *a10 = 0LL;
    goto LABEL_6;
  }
  WdLogSingleEntry1(1LL, 2662LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"ppSyncObject != NULL || ppDeviceSyncObject != NULL",
    2662LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_6:
  if ( a11 )
  {
    *a11 = 0;
  }
  if ( (*(_DWORD *)(a5 + 4) & 4) != 0 )
  {
    v28 = (DXGSYNCOBJECT *)operator new[](0x140uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v16 = v28;
    if ( v28 )
    {
      DXGSYNCOBJECT::DXGSYNCOBJECT((__int64)v28, a1, (_OWORD *)a5, a6);
      v18[39] = 0LL;
      v18[38] = v18 + 37;
      v18[37] = v18 + 37;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
LABEL_11:
      v19 = (*((_DWORD *)v16 + 71) ^ (2 * *(unsigned __int8 *)(*((_QWORD *)a2 + 2) + 209LL))) & 2;
      *((_DWORD *)v16 + 71) ^= v19;
      Current = DXGPROCESS::GetCurrent((__int64)v18, v19);
      DXGSYNCOBJECT::SetVmSyncObject(v16, (unsigned __int64)Current);
      v22 = DXGSYNCOBJECT::Initialize(v16, a8, a3);
      if ( v22 >= 0 )
      {
        if ( !a11 && (unsigned int)(*((_DWORD *)v16 + 50) - 5) > 1 )
        {
          DXGSYNCOBJECT::AddReference(v16);
          goto LABEL_16;
        }
        v29.0 = *(struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E *)(a5 + 4);
        if ( *((_DWORD *)v16 + 50) == 6 )
        {
          v24 = DXGSYNCOBJECT::Open(
                  v16,
                  a2,
                  a3,
                  a10,
                  a11,
                  (void **)(a5 + 24),
                  (unsigned __int64 *)(a5 + 32),
                  a4,
                  a12,
                  a7,
                  v29);
        }
        else
        {
          v24 = DXGSYNCOBJECT::Open(
                  v16,
                  a2,
                  a3,
                  a10,
                  a11,
                  (void **)(a5 + 16),
                  (unsigned __int64 *)(a5 + 24),
                  a4,
                  a12,
                  a7,
                  v29);
        }
        v22 = v24;
        if ( v24 >= 0 )
        {
LABEL_16:
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 536));
          v25 = (DXGSYNCOBJECT **)(a1 + 584);
          v26 = *(_QWORD *)(a1 + 584);
          if ( *(_QWORD *)(v26 + 8) != a1 + 584 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v16 = v26;
          *((_QWORD *)v16 + 1) = v25;
          *(_QWORD *)(v26 + 8) = v16;
          *v25 = v16;
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 536));
          if ( a9 )
          {
            *a9 = v16;
          }
          return (unsigned int)v22;
        }
      }
      DXGSYNCOBJECT::Destroy(v16, v21, v23);
      return (unsigned int)v22;
    }
  }
  else
  {
    v15 = (DXGSYNCOBJECT *)operator new[](0x158uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v16 = v15;
    if ( v15 )
    {
      DXGSYNCOBJECT::DXGSYNCOBJECT((__int64)v15, a1, (_OWORD *)a5, a6);
      DXGADAPTERSYNCOBJECT::DXGADAPTERSYNCOBJECT((DXGADAPTERSYNCOBJECT *)(v17 + 296), a2);
      goto LABEL_11;
    }
  }
  WdLogSingleEntry1(6LL, -1073741801LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating DXGSYNCOBJECT class, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
