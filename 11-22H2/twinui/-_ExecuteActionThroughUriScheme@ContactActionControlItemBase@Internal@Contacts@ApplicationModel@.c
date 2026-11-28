/*
 * XREFs of ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801F78B0
 * Callers:
 *     ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801F3ED0 (-ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Acti.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801F76DC (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_91e1e6705d5da09dc09487157dc459bf___ @ 0x1801F1318 (Windows--Internal--ComTaskPool--QueueTask__lambda_91e1e6705d5da09dc09487157dc459bf___.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::_lambda_91e1e6705d5da09dc09487157dc459bf_ @ 0x1801F156C (_lambda_91e1e6705d5da09dc09487157dc459bf_--_lambda_91e1e6705d5da09dc09487157dc459bf_.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_ @ 0x1801F24D4 (_lambda_91e1e6705d5da09dc09487157dc459bf_--__lambda_91e1e6705d5da09dc09487157dc459bf_.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801F6218 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        _QWORD *a1,
        const wchar_t *a2,
        int a3,
        ...)
{
  int v5; // eax
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rax
  int v8; // ebx
  PCWSTR v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v16; // [rsp+70h] [rbp-90h]
  WCHAR *v17[3]; // [rsp+78h] [rbp-88h] BYREF
  char v18; // [rsp+90h] [rbp-70h]
  __int64 v19[17]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v20; // [rsp+130h] [rbp+30h] BYREF
  int v21; // [rsp+140h] [rbp+40h] BYREF
  __int64 v22; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v24; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  HSTRING string; // [rsp+158h] [rbp+58h]
  va_list va2; // [rsp+160h] [rbp+60h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  string = va_arg(va2, HSTRING);
  v21 = a3;
  v20 = a1;
  v14 = 2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
  memset(v17, 0, sizeof(v17));
  v18 = 0;
  v5 = _wcsicmp(a2, L"mailto:%1");
  v6 = (HSTRING)a1[15];
  LOBYTE(v21) = v5 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
         v17,
         a2,
         StringRawBuffer);
  if ( v8 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v15,
           (__int64)v9,
           0xFFFFFFFFFFFFFFFFuLL,
           v10);
    if ( v8 >= 0 )
    {
      v11 = lambda_91e1e6705d5da09dc09487157dc459bf_::_lambda_91e1e6705d5da09dc09487157dc459bf_(
              (__int64)v19,
              &v20,
              &v21,
              (__int64)v17,
              &v14,
              (__int64 *)va,
              (__int64 *)va2,
              (__int64 *)va1,
              (__int64)v15);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_91e1e6705d5da09dc09487157dc459bf___(v12, v11);
      lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_(v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  return (unsigned int)v8;
}
