/*
 * XREFs of ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ECBD0
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DA22C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x1800454F4 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1800A16E0 (IsComCtl32Present.c)
 *     ??0?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAA@XZ @ 0x1803ECB98 (--0-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAA@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CHardwareButtonFlyout *__fastcall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  __int64 v2; // r8

  v2 = IsComCtl32Present() == 0 ? 2 : 0;
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  *((_DWORD *)this + 4) = v2;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(&g_resmgrHardwareButtonFlyout, 65538LL, v2);
  CSafeElementListenerCB::CSafeElementListenerCB(this);
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = L"194B991C-6E04-4C27-B83E-82113A4EAA1F";
  *((_QWORD *)this + 5) = L"73316277-253C-468F-AC24-E8E8027A8876";
  *((_QWORD *)this + 6) = L"A2D8F577-3E4D-4C2C-9548-82974C76DD1E";
  *((_QWORD *)this + 7) = L"DB56CBE9-2CA4-4E60-BB92-3DE45FDF5761";
  *((_QWORD *)this + 8) = L"059933B3-A082-4154-BF16-D954E9BF496B";
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 32) = 3000;
  *((_DWORD *)this + 33) = 1000;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 116) = 256;
  *((_BYTE *)this + 234) = 0;
  *(_QWORD *)((char *)this + 236) = 0LL;
  *((_WORD *)this + 122) = 0;
  *((_QWORD *)this + 31) = 0LL;
  CSafeElementListenerPtr<DirectUI::TouchSlider>::CSafeElementListenerPtr<DirectUI::TouchSlider>((__int64)this + 256);
  *((_QWORD *)this + 36) = 0LL;
  CSafeElementListenerPtr<DirectUI::TouchSlider>::CSafeElementListenerPtr<DirectUI::TouchSlider>((__int64)this + 296);
  *((_DWORD *)this + 90) = 0;
  *(_QWORD *)((char *)this + 388) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_BYTE *)this + 432) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 34) = *((_DWORD *)this + 33) / 0xFFu;
  *(_QWORD *)((char *)this + 372) = 0LL;
  *(_QWORD *)((char *)this + 380) = 0LL;
  return this;
}
