/*
 * XREFs of ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::CloseAdapter(DXGPROCESS *this, struct ADAPTER_RENDER *a2)
{
  __int64 v4; // rbx
  _BYTE v6[64]; // [rsp+50h] [rbp-68h] BYREF

  COREACCESS::COREACCESS((COREACCESS *)v6, *((struct DXGADAPTER *const *)a2 + 2));
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
    *((_QWORD *)a2 + 10) = KeGetCurrentThread();
    v4 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *(unsigned int *)(*((_QWORD *)a2 + 2) + 240LL));
    if ( !v4 )
    {
      break;
    }
    if ( !*(_DWORD *)(v4 + 56) )
    {
      WdLogSingleEntry1(1LL, 2700LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAdapterInfo->AdapterInfoReferenceCount > 0",
        2700LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(v4 + 56))-- != 1 )
    {
      break;
    }
    if ( a2 != *(struct ADAPTER_RENDER **)(v4 + 80) )
    {
      WdLogSingleEntry1(1LL, 2703LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderCore == pAdapterInfo->pRenderCore",
        2703LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*(_BYTE *)(v4 + 109) || DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)a2 + 2)) )
    {
      DXGPROCESS::DestroyAdapterInfo(this, (struct ADAPTER_RENDER **)v4);
      break;
    }
    ++*(_DWORD *)(v4 + 56);
    *((_QWORD *)a2 + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
    KeLeaveCriticalRegion();
    COREACCESS::AcquireShared((COREACCESS *)v6, 0LL);
  }
  *((_QWORD *)a2 + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
  KeLeaveCriticalRegion();
  COREACCESS::~COREACCESS((COREACCESS *)v6);
}
