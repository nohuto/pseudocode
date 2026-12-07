/*
 * XREFs of ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_Description(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING *a2)
{
  WCHAR *v4; // rbx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  int String; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  PCNZWCH sourceString[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *v14; // [rsp+60h] [rbp+20h] BYREF

  v4 = L"SystemSettings_Personalize_LockScreenAppsBadgeAccDesc";
  if ( !*(_BYTE *)(*((_QWORD *)this + 31) + 257LL) )
  {
    v4 = L"SystemSettings_Personalize_LockScreenAppsTileAccDesc";
  }
  v14 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v14,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, (char **)&v14, v5);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    memset(sourceString, 0, 24);
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
               (__int64)sourceString,
               v14,
               (unsigned int)(*((_DWORD *)this + 58) + 1));
    v7 = String;
    if ( String >= 0 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( sourceString[0][v10] );
      String = WindowsCreateString(sourceString[0], v10, a2);
      v7 = String;
      if ( String >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        v7 = 0;
        goto LABEL_13;
      }
      v9 = 391LL;
    }
    else
    {
      v9 = 390LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)String);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      386LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
LABEL_13:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
  return v7;
}
