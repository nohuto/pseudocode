/*
 * XREFs of ?ndisLwmInitializeSubsystem@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     WdmlibIoCreateDeviceSecure
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ndisLwmInitializeSubsystem(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  unsigned __int32 v4; // ebx
  ULONG MessageGuid; // [rsp+20h] [rbp-68h]
  BOOLEAN v7; // [rsp+28h] [rbp-60h]
  const GUID *v8; // [rsp+38h] [rbp-50h]
  UNICODE_STRING v9; // [rsp+50h] [rbp-38h] BYREF
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  v9.Buffer = (wchar_t *)&v10;
  v11 = *(_QWORD *)L"lwm";
  v10 = *(_OWORD *)L"\\Device\\lwm";
  *(_QWORD *)&v9.Length = 1572886LL;
  v4 = WdmlibIoCreateDeviceSecure(
         (PDRIVER_OBJECT)ndisDriverObject,
         0,
         &v9,
         a4,
         MessageGuid,
         v7,
         &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R,
         v8,
         &ndisLwmDeviceObject);
  if ( v4 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids);
    }
    return v4;
  }
  else
  {
    ndisLwmDeviceObject->Flags |= 0x10u;
    return 0LL;
  }
}
