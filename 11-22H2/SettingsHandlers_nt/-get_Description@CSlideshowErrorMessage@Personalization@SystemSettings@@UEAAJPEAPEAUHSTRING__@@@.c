/*
 * XREFs of ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180135200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180090D18 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800D9380 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180187788 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        HSTRING *a2)
{
  HRESULT v3; // ebx
  HSTRING *v4; // r8
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  const WCHAR *v8; // rdx
  HRESULT v9; // eax
  HSTRING v10; // rax
  const wchar_t *v11; // rcx
  PCNZWCH sourceString; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  unsigned int v16[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]
  HSTRING v19; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180388100);
  if ( (_DWORD)dword_180388308 == 1 )
    return (unsigned int)SystemSettings::DataModel::WindowsCreateString(&pszDefault, (unsigned __int16 *)a2, v4);
  if ( (_DWORD)dword_180388308 != 2 )
  {
    switch ( (_DWORD)dword_180388308 )
    {
      case 4:
        v11 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_NotEnoughImages";
        break;
      case 5:
        v11 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_SlowStartup_New";
        break;
      case 6:
        v11 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_UnusablePlaceholders";
        break;
      default:
        return (unsigned int)v3;
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v11, a2, v4);
  }
  *(_QWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  v17 = -1LL;
  v18 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_FolderNotSupported",
                         (const unsigned __int16 *)v16,
                         v6);
  v8 = 0LL;
  v3 = ResourceStringById;
  v14 = 0LL;
  v15 = 0LL;
  sourceString = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    v14 = -1LL;
    v15 = -1LL;
    v9 = SystemSettings::DataModel::FormatMessageArgAlloc(
           (SystemSettings::DataModel *)0x400,
           *(const void **)v16,
           0LL,
           0,
           (unsigned int)&sourceString,
           (unsigned __int16 **)&unk_180388100);
    v8 = sourceString;
    v3 = v9;
  }
  v10 = 0LL;
  v19 = 0LL;
  if ( v3 >= 0 )
  {
    if ( v8 )
    {
      v3 = Windows::Internal::String::_InitializeHelper(&v19, v8);
      v10 = v19;
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v3 >= 0 )
    {
      v19 = 0LL;
      *a2 = v10;
    }
  }
  Windows::Internal::String::~String(&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return (unsigned int)v3;
}
