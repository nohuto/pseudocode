/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z
 * Callees:
 *     SHRegGetUSDWORDW
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RuntimeClassInitialize(RemoteAppImmersiveIconBroker *this)
{
  *((_DWORD *)this + 4) = SHRegGetUSDWORDW(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ImmersiveIconBackgroundSize",
                            0x18u);
  *((_DWORD *)this + 5) = SHRegGetUSDWORDW(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ImmersiveIconSize",
                            0x10u);
  return 0LL;
}
