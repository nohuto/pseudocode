/*
 * XREFs of ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::operator()
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResultFromWin32Bool@@YAJH@Z
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ
 *     __security_check_cookie
 *     SHGetUserSid
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CLockScreenBackground::_OnLockScreenChangedWnf(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  void *v2; // rcx
  DWORD v3; // r8d
  BOOL v4; // eax
  PSID Sid; // [rsp+30h] [rbp-D0h] BYREF
  ULONG BufferLength; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ChangeStamp; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWSTR StringSid; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h]
  __int64 v10; // [rsp+50h] [rbp-B0h]
  _BYTE pSid[1024]; // [rsp+60h] [rbp-A0h] BYREF

  BufferLength = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp, pSid, &BufferLength)
    && ChangeStamp
    && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)SHGetUserSid(v2, (LPWSTR *)&StringSid, v3) >= 0 && StringSid && *StringSid )
    {
      Sid = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &Sid,
        0LL);
      v4 = ConvertStringSidToSidW(StringSid, &Sid);
      if ( ResultFromWin32Bool(v4) >= 0 )
      {
        if ( EqualSid(Sid, pSid) )
        {
          CImageWithHistorySetting::UpdateHistory(this);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
