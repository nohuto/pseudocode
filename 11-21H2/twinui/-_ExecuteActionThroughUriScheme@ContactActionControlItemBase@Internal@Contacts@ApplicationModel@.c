/*
 * XREFs of ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801DAAEC
 * Callers:
 *     ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801D7170 (-ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Acti.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801DA918 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef3ca70a7f45bda76a047eafcb9e0181___ @ 0x1801D46A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ef3ca70a7f45bda76a047eafcb9e0181___.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::_lambda_ef3ca70a7f45bda76a047eafcb9e0181_ @ 0x1801D48E0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--_lambda_ef3ca70a7f45bda76a047eafcb9e0181_.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::__lambda_ef3ca70a7f45bda76a047eafcb9e0181_ @ 0x1801D5854 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--__lambda_ef3ca70a7f45bda76a047eafcb9e0181_.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801D94D8 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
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
  const unsigned __int16 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+70h] [rbp-90h]
  WCHAR *v16[3]; // [rsp+78h] [rbp-88h] BYREF
  char v17; // [rsp+90h] [rbp-70h]
  __int64 v18[17]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v19; // [rsp+130h] [rbp+30h] BYREF
  int v20; // [rsp+140h] [rbp+40h] BYREF
  __int64 v21; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v23; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  HSTRING string; // [rsp+158h] [rbp+58h]
  va_list va2; // [rsp+160h] [rbp+60h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  string = va_arg(va2, HSTRING);
  v20 = a3;
  v19 = a1;
  v13 = 2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  memset(v16, 0, sizeof(v16));
  v17 = 0;
  v5 = _wcsicmp(a2, L"mailto:%1");
  v6 = (HSTRING)a1[15];
  LOBYTE(v20) = v5 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
         v16,
         a2,
         StringRawBuffer);
  if ( v8 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0;
    v9 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v14,
           v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v10 = lambda_ef3ca70a7f45bda76a047eafcb9e0181_::_lambda_ef3ca70a7f45bda76a047eafcb9e0181_(
              (__int64)v18,
              &v19,
              &v20,
              (__int64)v16,
              &v13,
              (__int64 *)va,
              (__int64 *)va2,
              (__int64 *)va1,
              (__int64)v14);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_ef3ca70a7f45bda76a047eafcb9e0181___(v11, v10);
      lambda_ef3ca70a7f45bda76a047eafcb9e0181_::__lambda_ef3ca70a7f45bda76a047eafcb9e0181_(v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  return (unsigned int)v8;
}
