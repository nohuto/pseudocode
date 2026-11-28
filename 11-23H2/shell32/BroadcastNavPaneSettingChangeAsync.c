/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x180646DEC
 * Callers:
 *     ?SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x1802C29C4 (-SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x1802C2D40 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x1802C2D90 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x1802C2DE0 (SetNavPaneShowLibraries.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x18061B5E0 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D6C14 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BroadcastNavPaneSettingChangeAsync(int a1)
{
  DWORD CurrentThreadId; // esi
  LPVOID v3; // rax
  __int64 v4; // rbx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  CurrentThreadId = GetCurrentThreadId();
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v3);
    *(_DWORD *)(v4 + 16) = a1;
    *(_QWORD *)v4 = &off_1807040B8;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = v4;
  SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, v4, 0LL);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
}
