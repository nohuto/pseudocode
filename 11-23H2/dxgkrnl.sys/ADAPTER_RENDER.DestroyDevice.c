/*
 * XREFs of ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyDeviceNoLocksInternal@ADAPTER_RENDER@@AEAAXPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??1DXGDEVICE@@QEAA@XZ
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVirtualGpuState@DXGVIRTUALGPUMANAGER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::DestroyDevice(DXGADAPTER **this, struct DXGDEVICE *a2, PERESOURCE **a3)
{
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // rax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v9; // rsi
  ADAPTER_DISPLAY *v10; // rcx
  __int64 *v11; // rdx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  struct DXGDEVICE *v14; // rcx
  struct DXGDEVICE **v15; // rax
  __int64 v16; // rsi
  const wchar_t *v17; // r9

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 1886LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 1886LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  if ( *((_DWORD *)a2 + 116) == 2 )
  {
    if ( this[7] == CurrentThread )
    {
      goto LABEL_5;
    }
    v16 = 1889LL;
    WdLogSingleEntry1(1LL, 1889LL);
    v17 = L"m_DeviceCreationLockCdd.IsExclusiveOwner()";
LABEL_23:
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v17, v16, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( this[4] != CurrentThread )
  {
    v16 = 1893LL;
    WdLogSingleEntry1(1LL, 1893LL);
    v17 = L"m_DeviceCreationLock.IsExclusiveOwner()";
    goto LABEL_23;
  }
LABEL_5:
  if ( *((_DWORD *)this[2] + 50) == 1 )
  {
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(*((DXGPROCESS **)a2 + 5), *((_DWORD *)this[2] + 60));
    v9 = RenderAdapterInfo;
    if ( RenderAdapterInfo )
    {
      if ( *((struct DXGDEVICE **)RenderAdapterInfo + 9) == a2 )
      {
        DXGVIRTUALGPUMANAGER::DestroyVirtualGpuState(this[233], a2);
        *((_QWORD *)v9 + 9) = 0LL;
      }
    }
  }
  v10 = (ADAPTER_DISPLAY *)*((_QWORD *)this[2] + 365);
  if ( v10 && ADAPTER_DISPLAY::IsVidPnSourceOwner(v10, a2) )
  {
    WdLogSingleEntry1(1LL, 1928LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!GetAdapter()->IsDisplayAdapter() || (!GetAdapter()->GetDisplayCore()->IsVidPnSourceOwner(pDevice))",
      1928LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent((__int64)v10, v6) )
  {
    WdLogSingleEntry1(1LL, 1934LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1934LL, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = (__int64 *)(((unsigned __int64)a2 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64));
  v12 = (__int64 *)*v11;
  if ( *(__int64 **)(*v11 + 8) != v11
    || (v13 = *(__int64 ***)((((unsigned __int64)a2 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64))
                           + 8),
        *v13 != v11)
    || (*v13 = v12,
        v12[1] = (__int64)v13,
        DXGDEVICE::DestroyAllDeviceState(a2, a3),
        v14 = *(struct DXGDEVICE **)a2,
        *(struct DXGDEVICE **)(*(_QWORD *)a2 + 8LL) != a2)
    || (v15 = (struct DXGDEVICE **)*((_QWORD *)a2 + 1), *v15 != a2) )
  {
    __fastfail(3u);
  }
  *v15 = v14;
  *((_QWORD *)v14 + 1) = v15;
  DXGDEVICE::~DXGDEVICE(a2);
  ExFreePoolWithTag(a2, 0);
  DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
}
