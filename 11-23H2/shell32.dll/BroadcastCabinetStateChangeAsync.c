/*
 * XREFs of BroadcastCabinetStateChangeAsync
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     BroadcastAdvancedSettingChangeAsync
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 BroadcastCabinetStateChangeAsync()
{
  HWND Window; // rax
  DWORD CurrentThreadId; // edi
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v5; // [rsp+40h] [rbp+8h] BYREF

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
  {
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  }
  CurrentThreadId = GetCurrentThreadId();
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v2);
    *v3 = off_1806DE7A8;
  }
  else
  {
    v3 = 0LL;
  }
  v5 = v3;
  SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, (__int64)v3, 0LL);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
}
