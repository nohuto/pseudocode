/*
 * XREFs of ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x18012800C
 * Callers:
 *     wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::operator() @ 0x180127700 (wistd--__function--__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_--operato.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007719C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180090490 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801282C0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801B7EE8 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     SHGetUserSid @ 0x180221608 (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CLockScreenBackground::_OnLockScreenChangedWnf(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  __int64 v2; // rcx
  BOOL v3; // eax
  PSID Sid; // [rsp+30h] [rbp-D0h] BYREF
  ULONG BufferSize; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ChangeStamp; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWSTR StringSid; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h]
  __int64 v9; // [rsp+50h] [rbp-B0h]
  _BYTE pSid[1024]; // [rsp+60h] [rbp-A0h] BYREF

  BufferSize = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp, pSid, &BufferSize)
    && ChangeStamp
    && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)SHGetUserSid(v2, &StringSid) >= 0 && StringSid && *StringSid )
    {
      Sid = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &Sid,
        0LL);
      v3 = ConvertStringSidToSidW(StringSid, &Sid);
      if ( ResultFromWin32Bool(v3) >= 0 )
      {
        if ( EqualSid(Sid, pSid) )
          CImageWithHistorySetting::UpdateHistory(this);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
