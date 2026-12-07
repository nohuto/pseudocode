/*
 * XREFs of ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z
 * Callees:
 *     ??0?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ??0CSafeElementListenerCB@@QEAA@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     IsComCtl32Present
 */

CLockScreenApplicationFlyout *__fastcall CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(
        CLockScreenApplicationFlyout *this,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAF_FLYOUT_TYPE *a4,
        const enum LSAM_DOCK_LOCATION *a5)
{
  BOOLEAN v9; // al
  int v10; // r8d
  __int128 v11; // xmm0
  CLockScreenApplicationFlyout *result; // rax
  __int64 v13; // r8

  CSafeElementListenerCB::CSafeElementListenerCB(this);
  v9 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  v10 = v9 == 0 ? 2 : 0;
  *((_DWORD *)this + 4) = v10;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread((__int64)&g_resmgrLockScreenFlyoutDUI, 0x10002u, v10);
  *(_QWORD *)this = &CLockScreenApplicationFlyout::`vftable';
  *((_DWORD *)this + 5) = *(_DWORD *)a4;
  *((_DWORD *)this + 6) = *(_DWORD *)a5;
  *((_QWORD *)this + 4) = a2;
  v11 = (__int128)*a3;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *(_OWORD *)((char *)this + 40) = v11;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 153) = 0;
  CSafeElementListenerPtr<DirectUI::Element>::CSafeElementListenerPtr<DirectUI::Element>((__int64)this + 616);
  result = this;
  *((_DWORD *)this + 162) = -2147023673;
  *((_QWORD *)this + 82) = v13;
  *((_BYTE *)this + 664) = v13;
  *((_WORD *)this + 45) = v13;
  return result;
}
