/*
 * XREFs of _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 * Callers:
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()(int *a1, struct _GUID *a2)
{
  int v2; // edi
  int v4; // eax
  int v5; // eax
  char v7[4]; // [rsp+30h] [rbp-D0h]
  char v8[4]; // [rsp+30h] [rbp-D0h]
  HANDLE v9; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v11[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = *a1;
  netsetupBuildObjectPath(2, (__int64)a2, *a1, 1, v11);
  v9 = 0LL;
  v4 = KRegKey::Open((KRegKey *)&v9, 1u, v11, 0LL);
  if ( v4 < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v4;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x10u,
        (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
        v11,
        *(_DWORD *)v7);
    }
    goto LABEL_13;
  }
  netsetupBuildObjectPath(2, (__int64)a2, v2, 3, v11);
  Handle = 0LL;
  v5 = KRegKey::Open((KRegKey *)&Handle, 1u, v11, 0LL);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741772 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v5;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x11u,
        (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
        v11,
        *(_DWORD *)v8);
    }
    KRegKey::~KRegKey((KRegKey *)&Handle);
LABEL_13:
    KRegKey::~KRegKey((KRegKey *)&v9);
    return 0LL;
  }
  ndisLoadNetworkInterfaceFromPersistedState(a2, (struct KRegKey *)&v9, (struct KRegKey *)&Handle);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 )
  {
    ZwClose(v9);
  }
  return 0LL;
}
