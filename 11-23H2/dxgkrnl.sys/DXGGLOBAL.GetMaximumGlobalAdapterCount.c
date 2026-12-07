/*
 * XREFs of ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?AcquireAdapterOrdinal@DXGGLOBAL@@QEAAKE@Z
 *     ?DXGGLOBAL_GetMaximumGlobalAdapterCount@@YAKPEAVDXGGLOBAL@@@Z
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?ReleaseAdapterOrdinal@DXGGLOBAL@@QEAAXK@Z
 *     DxgkEscape
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::GetMaximumGlobalAdapterCount(DXGGLOBAL *this)
{
  if ( !*((_DWORD *)this + 341) )
  {
    WdLogSingleEntry1(1LL, 2724LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_MaximumGlobalAdapterCount > 0",
      2724LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return *((unsigned int *)this + 341);
}
