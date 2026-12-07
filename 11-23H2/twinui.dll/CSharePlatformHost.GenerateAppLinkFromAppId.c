/*
 * XREFs of ?GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLinkFromAppId(
        CSharePlatformHost *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int PackageFamilyNameFromAppId; // ebx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveAppListingUri_Start,
      (__int64)a3,
      1u,
      &v7);
  }
  *a3 = 0LL;
  v7.Ptr = 0LL;
  *(_QWORD *)&v7.Size = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  *(_QWORD *)&v7.Size = -1LL;
  v8 = -1LL;
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(a2, (unsigned __int16 **)&v7);
  if ( PackageFamilyNameFromAppId >= 0 )
  {
    PackageFamilyNameFromAppId = GetApplicationURL(v7.Ptr, (__int64)a3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveAppListingUri_Stop,
      (unsigned int)PackageFamilyNameFromAppId);
  }
  return (unsigned int)PackageFamilyNameFromAppId;
}
