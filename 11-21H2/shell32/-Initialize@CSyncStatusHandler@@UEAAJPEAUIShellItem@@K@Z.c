/*
 * XREFs of ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x1800444B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncStatusHandler::Initialize(CSyncStatusHandler *this, IUnknown *a2)
{
  HRESULT v3; // ebx
  LSTATUS v4; // eax
  bool v5; // sf
  __int64 v6; // rax
  bool v7; // zf
  IID *v8; // rax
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
        v6 = *(_QWORD *)&g_clsidTestSyncManager.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&g_clsidTestSyncManager.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v6 = *(_QWORD *)g_clsidTestSyncManager.Data4 - *(_QWORD *)GUID_NULL.Data4;
        v7 = v6 == 0;
        v8 = &g_clsidTestSyncManager;
        if ( v7 )
          v8 = &CLSID_SyncIntegrationManager;
        rclsid = *v8;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)this + 2);
        v3 = CoCreateInstance(&rclsid, 0LL, 4u, &GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b, (LPVOID *)this + 2);
      }
    }
    *((_BYTE *)this + 32) = 1;
  }
  return (unsigned int)v3;
}
