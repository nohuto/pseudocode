/*
 * XREFs of ?Startup@@YAJXZ
 * Callers:
 *     ?DwmCoreDllMain@@YAHPEAUHINSTANCE__@@K@Z
 * Callees:
 *     ?EnsureD2DFactory@CD2DFactory@@QEAAJXZ
 *     ?InitializeDWMKeysFromRegistry@CCommonRegistryData@@CAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegReadDWORD@@YA_NPEAUHKEY__@@PEBGPEAK@Z
 *     __security_check_cookie
 */

__int64 Startup(void)
{
  CD2DFactory *v0; // rcx
  signed __int32 v1; // eax
  __int64 v2; // rcx
  DWORD v3; // ebx
  char v5; // al
  unsigned int v6; // ecx
  char v7; // al
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+40h] [rbp-C0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-90h] BYREF

  GetSystemInfo(&SystemInfo);
  VersionInformation.dwOSVersionInfoSize = 284;
  GetVersionExW(&VersionInformation);
  QueryPerformanceFrequency(&g_qpcFrequency);
  hKey = 0LL;
  g_qpcFrequencyPerMillisecond.QuadPart = g_qpcFrequency.QuadPart / 1000;
  CCommonRegistryData::InitializeDWMKeysFromRegistry();
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Avalon.Graphics", 0, 1u, &hKey) )
  {
    v10 = 0;
    RegReadDWORD(hKey, L"UseD3DDebugLayer", &v10);
    v10 = 0;
    v5 = RegReadDWORD(hKey, L"Force10Level9", &v10);
    v6 = CCommonRegistryData::m_fForce10Level9;
    if ( v5 )
    {
      v6 = v10;
    }
    v10 = 0;
    CCommonRegistryData::m_fForce10Level9 = v6;
    v7 = RegReadDWORD(hKey, L"Force10OnWDDM1_0", &v10);
    v8 = CCommonRegistryData::m_fForce10OnWDDM1_0;
    if ( v7 )
    {
      v8 = v10;
    }
    CCommonRegistryData::m_fForce10OnWDDM1_0 = v8;
  }
  v0 = (CD2DFactory *)hKey;
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  v1 = CD2DFactory::EnsureD2DFactory(v0);
  v3 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, v1, 0x68u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v3, 0xF6u, 0LL);
  }
  return v3;
}
