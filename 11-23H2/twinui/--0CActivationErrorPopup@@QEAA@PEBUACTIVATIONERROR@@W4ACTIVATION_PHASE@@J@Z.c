/*
 * XREFs of ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x1801651F8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016EB70 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     IsComCtl32Present @ 0x1800A16E0 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::CActivationErrorPopup(__int64 a1, __int64 a2, int a3, int a4)
{
  char v8; // al
  __int64 v9; // r8
  __int64 result; // rax

  v8 = IsComCtl32Present();
  *(_DWORD *)(a1 + 8) = -2147024875;
  *(_DWORD *)(a1 + 12) = 2;
  v9 = v8 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 16) = v9;
  *(_DWORD *)(a1 + 8) = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 2LL, v9);
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = &CActivationErrorPopup::`vftable';
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 116) = a4;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = a3;
  return result;
}
