/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801349F8
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180131CE0 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180090D18 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180094D08 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18018B740 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  bool v4; // r14
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  int ResourceStringById; // ebx
  __int64 v7; // rsi
  HSTRING *v8; // r8
  const WCHAR *StringRawBuffer; // rax
  unsigned int v10; // r8d
  struct IInspectable *v11; // rcx
  PCNZWCH sourceString; // [rsp+20h] [rbp-10h] BYREF
  void *v14; // [rsp+28h] [rbp-8h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF
  struct ILSCSlideshowFeedManager *v16; // [rsp+80h] [rbp+50h] BYREF
  HSTRING v17; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v5, &v16) >= 0 )
  {
    LODWORD(string) = 0;
    ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v16 + 48LL))(
                           v16,
                           &string);
    if ( ResourceStringById < 0 )
    {
LABEL_19:
      v11 = *a2;
      *a2 = 0LL;
      if ( v11 )
        ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
      *a2 = 0LL;
      goto LABEL_22;
    }
    if ( (_DWORD)string )
    {
      sourceString = 0LL;
      v14 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCNZWCH *, void **))(*(_QWORD *)v16 + 72LL))(
                             v16,
                             &sourceString,
                             &v14);
      if ( ResourceStringById >= 0 )
      {
        v17 = 0LL;
        if ( sourceString )
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&v17, sourceString);
        else
          ResourceStringById = -2147467261;
        v7 = 0LL;
        if ( ResourceStringById >= 0 )
        {
          while ( (unsigned int)v7 < *((_DWORD *)this + 64) )
          {
            if ( Windows::Internal::operator==((HSTRING *)(*((_QWORD *)this + 31) + 8LL + 24 * v7), &v17) )
            {
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                     *(HSTRING *)(*((_QWORD *)this + 31) + 24 * v7),
                                     a2);
              v4 = ResourceStringById >= 0;
              break;
            }
            v7 = (unsigned int)(v7 + 1);
          }
        }
        Windows::Internal::String::~String(&v17);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v14);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&sourceString);
      if ( ResourceStringById < 0 )
        goto LABEL_19;
      if ( v4 )
        goto LABEL_22;
    }
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                         &string,
                         v8);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v10);
  }
  WindowsDeleteString(string);
  if ( ResourceStringById < 0 )
    goto LABEL_19;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)ResourceStringById;
}
