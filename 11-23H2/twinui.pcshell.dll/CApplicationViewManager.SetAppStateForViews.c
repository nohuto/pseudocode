/*
 * XREFs of ?SetAppStateForViews@CApplicationViewManager@@AEAAJPEAUIObjectArray@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callers:
 *     ?SetViewStateForDesiredAppState@CApplicationViewManager@@UEAAJPEBGW4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppStateByHostId@CApplicationViewManager@@UEAAJ_KW4APPLICATION_DESIRED_STATE@@@Z
 * Callees:
 *     ??1?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_8914cc4465c7915cfbd8b08b3bc0fff7___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationViewManager::SetAppStateForViews(__int64 a1, struct IObjectArray *a2, int a3)
{
  int v3; // edi
  unsigned int v5; // r13d
  int v6; // ebx
  __int64 v7; // rdx
  int v9; // r14d
  unsigned int v10; // r15d
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  int v12; // eax
  __int64 v13; // rsi
  int v14; // r13d
  void (__fastcall *v15)(__int64, GUID *, IUnknown **); // rbx
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-18h] BYREF
  int v19; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  unsigned int v22; // [rsp+A8h] [rbp+50h] BYREF
  int v23; // [rsp+B0h] [rbp+58h]
  int v24; // [rsp+B8h] [rbp+60h]

  v23 = a3;
  v3 = a3;
  v5 = 0;
  v24 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v22);
  if ( v6 >= 0 )
  {
    if ( v22 )
    {
      v9 = 0;
      v10 = 0;
      while ( 1 )
      {
        v16 = 0LL;
        GetAt = a2->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
        v12 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                a2,
                v10,
                &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                &v16);
        if ( v12 >= 0 )
        {
          v18 = v16;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
          v19 = v3;
          v13 = v16;
          punk = 0LL;
          v14 = v5 | 2;
          v24 = v14;
          v15 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)(a1 + 32) + 32LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
          v15(a1 + 32, &GUID_00000000_0000_0000_c000_000000000046, &punk);
          v5 = v14 & 0xFFFFFFFC | 1;
          v6 = ShellPositionerHelpers::PerformCallbackOnView__lambda_8914cc4465c7915cfbd8b08b3bc0fff7___(
                 punk,
                 v13,
                 &v18);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
          Microsoft::WRL::ComPtr<IApplicationView>::~ComPtr<IApplicationView>(&v18);
          v3 = v23;
          if ( v23 == 1 && v6 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
            return (unsigned int)v6;
          }
          if ( v9 >= 0 )
          {
            v9 = v6;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            938LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
        if ( ++v10 >= v22 )
        {
          return (unsigned int)v9;
        }
      }
    }
    v6 = -2147319765;
    v7 = 932LL;
  }
  else
  {
    v7 = 931LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
