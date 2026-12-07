/*
 * XREFs of ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverConfiguration@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 */

char __fastcall ndisBindReadFilterDriverFromV2Registry(struct NDIS_BIND_FILTER_DRIVER *a1)
{
  int v2; // eax
  char FilterDriverSettingsFromV2Registry; // bl
  char v5[4]; // [rsp+30h] [rbp-238h]
  HANDLE Handle[2]; // [rsp+40h] [rbp-228h] BYREF
  wchar_t v7[256]; // [rsp+50h] [rbp-218h] BYREF

  netsetupBuildObjectPath(3, (__int64)&a1->Guid, 0, 2, v7);
  Handle[0] = 0LL;
  v2 = KRegKey::Open((KRegKey *)Handle, 1u, v7, 0LL);
  if ( v2 >= 0 )
  {
    FilterDriverSettingsFromV2Registry = ndisBindReadFilterDriverSettingsFromV2Registry(a1, (struct KRegKey *)Handle);
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
    return FilterDriverSettingsFromV2Registry;
  }
  else
  {
    if ( v2 == -1073741772 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0xDu,
          (LPGUID)&WPP_d974074cd3cc3e6d13bf92274613e368_Traceguids,
          v7);
      }
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = v2;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xAu,
        0xEu,
        (LPGUID)&WPP_d974074cd3cc3e6d13bf92274613e368_Traceguids,
        v7,
        *(_DWORD *)v5);
    }
    KRegKey::~KRegKey((KRegKey *)Handle);
    return 0;
  }
}
