/*
 * XREFs of DxgkStartPnPStop
 * Callers:
 *     DpiFdoStopAdapter
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkStartPnPStop(struct DXGADAPTER *a1)
{
  bool v2; // si
  DXGADAPTER *v3; // rbx
  unsigned __int64 *v4; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v6; // rax
  DXGADAPTER *v7; // [rsp+50h] [rbp-68h] BYREF
  char v8; // [rsp+58h] [rbp-60h]
  _BYTE v9[64]; // [rsp+60h] [rbp-58h] BYREF

  v7 = a1;
  v8 = 0;
  DXGADAPTERSTOPRESETLOCKEXCLUSIVE::Acquire((DXGADAPTERSTOPRESETLOCKEXCLUSIVE *)&v7);
  COREACCESS::COREACCESS((COREACCESS *)v9, a1);
  COREACCESS::AcquireExclusive((__int64)v9, 1, 0);
  v2 = *((_QWORD *)a1 + 366) && *((_DWORD *)a1 + 50) == 1;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry1(1LL, 1323LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      1323LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_BYTE *)a1 + 2833) = 1;
  COREACCESS::~COREACCESS((COREACCESS *)v9);
  if ( v8 )
  {
    v3 = v7;
    v4 = (unsigned __int64 *)((char *)v7 + 136);
    *((_QWORD *)v7 + 18) = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReferenceNoTracking(v3);
  }
  if ( v2 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)Global,
      (__int64 (__fastcall *)(_QWORD *, __int64))DxgkCheckPairedRenderAdapterForStopCallBack,
      (__int64)a1,
      1);
  }
  v6 = DXGGLOBAL::GetGlobal();
  QDC_CACHE::InvalidateCache(*((QDC_CACHE **)v6 + 187), 0);
}
