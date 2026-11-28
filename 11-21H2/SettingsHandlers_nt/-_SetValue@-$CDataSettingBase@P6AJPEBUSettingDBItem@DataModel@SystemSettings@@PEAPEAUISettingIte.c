/*
 * XREFs of ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180024344
 * Callers:
 *     ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180021460 (-DoGenericAsyncWork@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUIS.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800236E0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_1800236E0.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
        _DWORD *a1,
        __int64 (***a2)(void))
{
  int v4; // eax
  bool v5; // si
  char v6; // r15
  __int64 v7; // rcx
  __int64 (*v8)(void); // rbx
  int v9; // ebx
  const char *v10; // r9
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+58h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF
  __int16 v20; // [rsp+68h] [rbp+20h]
  HRESULT v21; // [rsp+6Ch] [rbp+24h]

  v4 = a1[46];
  v5 = 0;
  v20 = 0;
  v6 = 0;
  v21 = 0;
  switch ( v4 )
  {
    case 1:
      v7 = 0LL;
LABEL_5:
      v21 = RoInitialize(v7);
      v5 = v21 >= 0;
      LOBYTE(v20) = v21 >= 0;
      break;
    case 2:
      v7 = 1LL;
      goto LABEL_5;
    case 3:
      v21 = CoInitializeEx(0LL, 6u);
      if ( v21 >= 0 )
      {
        v6 = 1;
        HIBYTE(v20) = 1;
      }
      break;
  }
  v19 = 0LL;
  v8 = **a2;
  IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v19);
  try
  {
    v9 = v8();
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 232LL))(a1, v19);
      if ( v9 == -2147467263 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v18);
        if ( v9 >= 0 )
        {
          if ( v18 == 11 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 144LL))(v19, &string);
            if ( v9 >= 0 )
            {
              LOBYTE(v13) = (_BYTE)string != 0;
              v9 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 216LL))(a1, v13);
            }
          }
          else if ( v18 == 12 )
          {
            string = 0LL;
            v11 = v19;
            v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 152LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v9 = v12(v11, &string);
            if ( v9 >= 0 )
              v9 = (*(__int64 (__fastcall **)(_DWORD *, HSTRING))(*(_QWORD *)a1 + 224LL))(a1, string);
            WindowsDeleteString(string);
          }
          else
          {
            v9 = -2147024809;
          }
        }
      }
    }
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v5 )
      RoUninitialize();
    if ( v6 )
      CoUninitialize();
    result = (unsigned int)v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x854,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v10);
  }
  return result;
}
