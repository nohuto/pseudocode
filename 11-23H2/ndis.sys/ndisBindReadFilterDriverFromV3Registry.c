/*
 * XREFs of ndisBindReadFilterDriverFromV3Registry
 * Callers:
 *     ?ndisBindReadFilterDriverConfiguration@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     ndisBindReadFilterDriverSettingsFromV3Registry
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 */

bool __fastcall ndisBindReadFilterDriverFromV3Registry(struct NDIS_BIND_FILTER_DRIVER *a1)
{
  struct _GUID *p_Guid; // rdi
  int v3; // eax
  int v4; // ecx
  bool FilterDriverSettingsFromV3Registry; // bl
  char v7[4]; // [rsp+38h] [rbp-D0h]
  HANDLE Handle[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t v9[256]; // [rsp+58h] [rbp-B0h] BYREF

  p_Guid = &a1->Guid;
  netsetupBuildObjectPath(3, &a1->Guid, 0, 1, v9);
  Handle[0] = 0LL;
  v3 = KRegKey::Open((KRegKey *)Handle, 1u, v9, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == -1073741772
      && (!*((_BYTE *)qword_1C00F5730 + 96)
       || (netsetupBuildObjectPath(3, p_Guid, 1, 1, v9),
           v4 = KRegKey::Open((KRegKey *)Handle, 1u, v9, 0LL),
           v4 == -1073741772)) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0xAu,
          (LPGUID)&WPP_d974074cd3cc3e6d13bf92274613e368_Traceguids,
          v9);
      }
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v4;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xAu,
        0xBu,
        (LPGUID)&WPP_d974074cd3cc3e6d13bf92274613e368_Traceguids,
        v9,
        *(_DWORD *)v7);
    }
    KRegKey::~KRegKey((KRegKey *)Handle);
    return 0;
  }
  else
  {
    FilterDriverSettingsFromV3Registry = ndisBindReadFilterDriverSettingsFromV3Registry((__int64)a1, Handle);
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
    return FilterDriverSettingsFromV3Registry;
  }
}
