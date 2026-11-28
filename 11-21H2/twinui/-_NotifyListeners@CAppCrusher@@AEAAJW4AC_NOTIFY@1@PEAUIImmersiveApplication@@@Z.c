/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180019878
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800195C8 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x1800199DC (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18009B9B4 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(__int64 a1, __int64 a2, __int64 a3)
{
  int CallbackArray; // ebx
  int v7; // [rsp+20h] [rbp-60h] BYREF
  struct IObjectArray *v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectArray *v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  _BYTE v14[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]

  CallbackArray = -2147467259;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
    CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 168), &v8);
    if ( CallbackArray >= 0 )
    {
      CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v8->lpVtbl->GetCount)(v8, &v7);
      if ( CallbackArray >= 0 )
      {
        if ( v7 )
        {
          v9 = a3;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
          shell::TaskScheduler::TaskScheduler(
            (shell::TaskScheduler *)v14,
            *(struct IShellTaskScheduler **)(a1 + 216),
            &stru_180492A08);
          v10 = 0;
          v11 = a3;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
          v12 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
          v13 = v7;
          shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(v14, &v10);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
  }
  return (unsigned int)CallbackArray;
}
