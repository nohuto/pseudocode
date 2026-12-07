/*
 * XREFs of BroadcastNavPaneSettingChangeAsync
 * Callers:
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z
 *     ?SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 *     SetNavPaneExpandToCurrentFolder
 *     SetNavPaneShowAllFolders
 *     SetNavPaneShowLibraries
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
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
    *(_QWORD *)v4 = off_1807040B8;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = v4;
  SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, v4, 0LL);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
}
