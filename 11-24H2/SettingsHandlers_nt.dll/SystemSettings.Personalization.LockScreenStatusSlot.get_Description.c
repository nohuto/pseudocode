/*
 * XREFs of ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_Description(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING *a2)
{
  wchar_t *v4; // rbx
  void **v5; // rax
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  int String; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  PCNZWCH sourceString[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *v15; // [rsp+60h] [rbp+20h] BYREF

  v4 = L"SystemSettings_Personalize_LockScreenAppsBadgeAccDesc";
  if ( !*(_BYTE *)(*((_QWORD *)this + 31) + 257LL) )
  {
    v4 = L"SystemSettings_Personalize_LockScreenAppsTileAccDesc";
  }
  v15 = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v15);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v4,
                         (char **)v5,
                         v6);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    memset(sourceString, 0, 24);
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
               (WCHAR **)sourceString,
               v15,
               (unsigned int)(*((_DWORD *)this + 58) + 1));
    v8 = String;
    if ( String >= 0 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( sourceString[0][v11] );
      String = WindowsCreateString(sourceString[0], v11, a2);
      v8 = String;
      if ( String >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        v8 = 0;
        goto LABEL_13;
      }
      v10 = 391LL;
    }
    else
    {
      v10 = 390LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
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
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v15);
  return v8;
}
