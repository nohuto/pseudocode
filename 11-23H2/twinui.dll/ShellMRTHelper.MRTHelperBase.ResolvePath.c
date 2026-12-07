/*
 * XREFs of ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::ResolvePath(
        ShellMRTHelper::MRTHelperBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        const char *a4)
{
  int v7; // ebx
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( !*((_BYTE *)this + 47) && !*((_BYTE *)this + 42) && !*((_BYTE *)this + 43) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      117LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      a4);
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v7 = ShellMRTHelper::MRTHelperBase::Resolve((__int64)this, 1LL, (__int64)a2, &v10);
  if ( v7 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v10);
  }
  v8 = v10;
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  *a3 = v8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v7;
}
