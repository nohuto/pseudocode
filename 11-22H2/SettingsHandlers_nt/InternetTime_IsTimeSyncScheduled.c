/*
 * XREFs of InternetTime_IsTimeSyncScheduled @ 0x180225EC4
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800DDEC0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 InternetTime_IsTimeSyncScheduled()
{
  BOOL v0; // esi
  __int64 v1; // rax
  LPVOID v2; // rbx
  int (__fastcall *v3)(LPVOID, const wchar_t *, __int64 *); // rdi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, const wchar_t *, __int64 *); // rdi
  __int128 v7; // [rsp+30h] [rbp-49h] BYREF
  __int64 v8; // [rsp+40h] [rbp-39h]
  __int128 v9; // [rsp+50h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-19h]
  __int128 v11; // [rsp+70h] [rbp-9h] BYREF
  __int64 v12; // [rsp+80h] [rbp+7h]
  __int128 v13; // [rsp+90h] [rbp+17h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+27h]
  int v15; // [rsp+E0h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+7Fh] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv) >= 0 )
  {
    v7 = 0LL;
    v14 = 0LL;
    v1 = *(_QWORD *)ppv;
    v8 = 0LL;
    v10 = 0LL;
    v12 = 0LL;
    v14 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v1 + 80))(
           ppv,
           &v13,
           &v11,
           &v9,
           &v7) >= 0 )
    {
      v2 = ppv;
      v18 = 0LL;
      v3 = *(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 56LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
      if ( v3(v2, L"\\Microsoft\\Windows\\Time Synchronization", &v18) >= 0 )
      {
        v4 = v18;
        v17 = 0LL;
        v5 = *(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v18 + 104LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
        if ( v5(v4, L"SynchronizeTime", &v17) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v15) >= 0 )
        {
          v0 = v15 != 1;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return v0;
}
