/*
 * XREFs of ??0AccountActionsUI@@QEAA@XZ @ 0x18036D6F0
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x18036DA74 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x1800454F4 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1800A16E0 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

AccountActionsUI *__fastcall AccountActionsUI::AccountActionsUI(AccountActionsUI *this)
{
  char v2; // al
  __int64 v3; // r8

  DirectUI::Element::Element(this);
  CSafeElementListenerCB::CSafeElementListenerCB((AccountActionsUI *)((char *)this + 200));
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 52) = -2147024875;
  *((_DWORD *)this + 53) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 54) = v3;
  *((_DWORD *)this + 52) = CDUIResourceManager::InitThread(&g_AccountActionsDUIResourceManager, 65538LL, v3);
  *(_QWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_DWORD *)this + 55) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return this;
}
