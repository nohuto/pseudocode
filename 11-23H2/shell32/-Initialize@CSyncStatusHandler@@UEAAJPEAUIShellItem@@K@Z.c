/*
 * XREFs of ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x18069EB60
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180642678 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CSyncStatusHandler::Initialize(CSyncStatusHandler *this, IUnknown *a2)
{
  HRESULT v3; // ebx
  LSTATUS v4; // eax
  bool v5; // sf
  IID *v6; // r8
  DWORD cSubKeys; // [rsp+60h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-30h] BYREF
  IID rclsid; // [rsp+70h] [rbp-28h] BYREF

  v3 = -2147023649;
  if ( !*((_BYTE *)this + 32) )
  {
    v3 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 3);
    if ( v3 >= 0 )
    {
      cSubKeys = 0;
      v4 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
             0,
             9u,
             &hKey);
      v5 = v4 < 0;
      if ( v4 > 0 )
        v5 = 1;
      if ( !v5 )
      {
        RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        RegCloseKey(hKey);
      }
      if ( cSubKeys )
      {
        if ( IsEqualGUID(&g_clsidTestSyncManager, &GUID_NULL) )
          v6 = &CLSID_SyncIntegrationManager;
        rclsid = *v6;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)this + 2);
        v3 = CoCreateInstance(&rclsid, 0LL, 4u, &GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b, (LPVOID *)this + 2);
      }
    }
    *((_BYTE *)this + 32) = 1;
  }
  return (unsigned int)v3;
}
