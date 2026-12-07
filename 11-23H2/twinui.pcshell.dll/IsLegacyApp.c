/*
 * XREFs of ?IsLegacyApp@@YA_NPEBG@Z
 * Callers:
 *     ?UwpWindowActivating@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivatingEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsLegacyApp(CallerIdentity *this)
{
  bool v2; // bl
  unsigned __int16 **v3; // r8
  int PackageFullNameFromAppId; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v7; // rdx
  unsigned __int16 v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *(_QWORD *)v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  v9 = -1LL;
  v10 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(this, v8, v3);
  v5 = retaddr;
  if ( PackageFullNameFromAppId < 0 )
  {
    v7 = 211LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      v5,
      v7,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\common.h",
      (const char *)(unsigned int)PackageFullNameFromAppId);
    goto LABEL_4;
  }
  PackageFullNameFromAppId = QuirkIsEnabledForPackage(*(__int64 *)v8, (__int64)this, 1114112LL, (__int64)&v12);
  v5 = retaddr;
  if ( PackageFullNameFromAppId < 0 )
  {
    v7 = 222LL;
    goto LABEL_7;
  }
  v2 = v12 != 0;
LABEL_4:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return v2;
}
