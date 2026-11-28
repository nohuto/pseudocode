/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x1803547F4
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x180353E1C (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemo.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18040248C (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RuntimeClassInitialize(RemoteAppImmersiveIconBroker *this)
{
  *((_DWORD *)this + 4) = SHRegGetUSDWORDW(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ImmersiveIconBackgroundSize");
  *((_DWORD *)this + 5) = SHRegGetUSDWORDW(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ImmersiveIconSize");
  return 0LL;
}
