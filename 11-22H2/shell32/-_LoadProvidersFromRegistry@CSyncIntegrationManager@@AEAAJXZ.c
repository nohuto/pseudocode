/*
 * XREFs of ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18069E984
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18069D710 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18010ABA4 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1801DB104 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18069D5CC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18069DC78 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x18069E134 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18069F138 (McTemplateU0jq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIntegrationManager::_LoadProvidersFromRegistry(
        CSyncIntegrationManager *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  signed __int32 Value; // eax
  LSTATUS v6; // eax
  DWORD v7; // esi
  LSTATUS v8; // eax
  bool v9; // zf
  int v10; // edi
  __int64 v11; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_SyncIntegration_Manager_LoadProviders,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  v4 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != _InterlockedCompareExchange((volatile signed __int32 *)this + 14, Value, Value) )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &hKey);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v4 >= 0 )
    {
      memset(v16, 0, sizeof(v16));
      v7 = 0;
      do
      {
        cchName = 260;
        v8 = RegEnumKeyExW(hKey, v7, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v4 = v8;
        if ( v8 > 0 )
          v4 = (unsigned __int16)v8 | 0x80070000;
        v9 = v4 == 0;
        if ( v4 >= 0 )
        {
          v10 = CLSIDFromString(Name, &pclsid);
          if ( v10 >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
            v10 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &ppv);
            if ( v10 < 0
              || (v10 = CSyncIntegrationManager::_CreateSyncStatusProvider(
                          v11,
                          v16,
                          &pclsid,
                          (struct ISyncStatusProvider *)ppv),
                  v10 < 0) )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                McTemplateU0jq_EventWriteTransfer(
                  v11,
                  &Shell32_SyncIntegration_SyncStatusProvider_InitializeFail,
                  &pclsid,
                  (unsigned int)v10);
            }
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
          }
          ++v7;
          v4 = 0;
          if ( v10 >= 0 )
            v4 = v10;
          v9 = v4 == 0;
        }
      }
      while ( v9 );
      if ( v4 == -2147024637 )
      {
        v4 = CSyncIntegrationManager::_CommitProviderList(this, v16);
        if ( v4 >= 0 && !v7 )
          v4 = -2147024637;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)v16);
    }
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&hKey);
  }
  return (unsigned int)v4;
}
