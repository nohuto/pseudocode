/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HWND, GUID *, GUID *, __int64 *); // rbx
  int v9; // ebx
  unsigned __int16 *v10; // rax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch]
  int v18; // [rsp+58h] [rbp-18h]
  int SystemMetrics; // [rsp+5Ch] [rbp-14h]

  *a3 = 0LL;
  v16 = 0;
  v17 = 0;
  SystemMetrics = GetSystemMetrics(1);
  v6 = GetSystemMetrics(0);
  v18 = v6;
  if ( !a2 )
  {
    goto LABEL_7;
  }
  v7 = *((_QWORD *)this + 58);
  if ( !v7 )
  {
    goto LABEL_7;
  }
  v12 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  v9 = v8(v7, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v12);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, &v16);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  if ( v9 >= 0 )
  {
    v6 = v18;
LABEL_7:
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v13,
           L"%d,%d",
           (unsigned int)(SystemMetrics - v17),
           (unsigned int)(v6 - v16));
    if ( v9 >= 0 )
    {
      v10 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a3 = v10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  return (unsigned int)v9;
}
