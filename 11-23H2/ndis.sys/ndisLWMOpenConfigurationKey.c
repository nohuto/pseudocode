/*
 * XREFs of ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisOpenConfiguration
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     ndisLWMBuildConfigurationKeyPath
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisLWMOpenConfigurationKey(const struct _GUID *a1, KRegKey *this)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int16 v6; // r9
  char v8[8]; // [rsp+28h] [rbp-240h]
  char v9[4]; // [rsp+30h] [rbp-238h]
  wchar_t v10[256]; // [rsp+40h] [rbp-228h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x8Bu,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      (__int64)a1);
  }
  v4 = ndisLWMBuildConfigurationKeyPath((__int64)a1, v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = KRegKey::Open(this, 0xF003Fu, v10, 0LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      goto LABEL_10;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return v5;
    }
    v6 = 141;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return v5;
    }
    v6 = 140;
  }
  *(_DWORD *)v8 = v4;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    1u,
    v6,
    (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
    *(_QWORD *)v8);
LABEL_10:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v5;
    WPP_RECORDER_SF__guid_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x8Eu,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      (__int64)a1,
      *(_DWORD *)v9);
  }
  return v5;
}
