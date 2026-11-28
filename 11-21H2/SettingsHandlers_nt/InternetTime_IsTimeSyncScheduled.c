/*
 * XREFs of InternetTime_IsTimeSyncScheduled @ 0x1801F5EAC
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E2E50 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 InternetTime_IsTimeSyncScheduled()
{
  BOOL v0; // ebx
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  LPVOID v4; // rcx
  __int128 v6; // [rsp+30h] [rbp-39h] BYREF
  __int64 v7; // [rsp+40h] [rbp-29h]
  __int128 v8; // [rsp+50h] [rbp-19h] BYREF
  __int64 v9; // [rsp+60h] [rbp-9h]
  __int128 v10; // [rsp+70h] [rbp+7h] BYREF
  __int64 v11; // [rsp+80h] [rbp+17h]
  __int128 v12; // [rsp+90h] [rbp+27h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+37h]
  int v14; // [rsp+D0h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+7Fh] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv) >= 0 )
  {
    v6 = 0LL;
    v13 = 0LL;
    v1 = *(_QWORD *)ppv;
    v7 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v12 = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v1 + 80))(
           ppv,
           &v12,
           &v10,
           &v8,
           &v6) >= 0 )
    {
      v17 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             L"\\Microsoft\\Windows\\Time Synchronization",
             &v17) >= 0 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v17 + 104LL))(
               v17,
               L"SynchronizeTime",
               &v16) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 72LL))(v16, &v14) >= 0 )
        {
          v0 = v14 != 1;
        }
        v2 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
        }
      }
      v3 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
  v4 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v0;
}
