/*
 * XREFs of ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18069D710
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18069C3B0 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncInte.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1801DB104 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18069E984 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSyncIntegrationManager::RuntimeClassInitialize(
        CSyncIntegrationManager *this,
        __int64 a2,
        __int64 a3)
{
  int ProvidersFromRegistry; // edi
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_SyncIntegration_Manager_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  ProvidersFromRegistry = -2147467259;
  if ( *((_QWORD *)this + 22) )
  {
    ProvidersFromRegistry = CSyncIntegrationManager::_LoadProvidersFromRegistry(this);
    if ( ProvidersFromRegistry >= 0 )
    {
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
             L"TestCacheTimeout",
             &v8) >= 0 )
        *((_QWORD *)this + 16) = v8;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
             L"TestCacheMaxEntries",
             &v7) >= 0 )
      {
        v5 = 128LL;
        if ( v7 < 0x80 )
          v5 = v7;
        *((_QWORD *)this + 17) = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_SyncIntegration_Manager_Initialize_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return (unsigned int)ProvidersFromRegistry;
}
