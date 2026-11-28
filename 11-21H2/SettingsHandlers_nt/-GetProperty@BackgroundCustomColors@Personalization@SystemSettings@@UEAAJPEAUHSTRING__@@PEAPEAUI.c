/*
 * XREFs of ?GetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FB250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::GetProperty(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  int v11; // edi
  HSTRING v12; // rbx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  const WCHAR *v16; // rax
  char v17; // di
  __int64 v18; // rdx
  int PVStatics; // ebx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // edi
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedColor", -1, 0) == 2
    || (v7 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v7, -1, L"InitialColor", -1, 0) == 2) )
  {
    ppv[0] = 0LL;
    v21 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    PVStatics = v21;
    if ( v21 >= 0 )
    {
      LODWORD(string) = 0;
      PVStatics = -2147467259;
      if ( ppv[0]
        && (PVStatics = (*(__int64 (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)ppv[0] + 72LL))(ppv[0], &string),
            PVStatics >= 0) )
      {
        v24 = (unsigned int)string;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v24,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)ppv);
          return 0LL;
        }
        v23 = 886LL;
      }
      else
      {
        v23 = 885LL;
      }
      v22 = (unsigned int)PVStatics;
    }
    else
    {
      v22 = (unsigned int)v21;
      v23 = 883LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)ppv);
    return (unsigned int)PVStatics;
  }
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"CustomBackgroundColorDescription", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_CustomColorDescription",
                           &string,
                           v9);
    v11 = ResourceStringById;
    v12 = string;
    if ( ResourceStringById < 0 )
    {
      v13 = (unsigned int)ResourceStringById;
      v14 = 891LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v13);
      WindowsDeleteString(v12);
      return (unsigned int)v11;
    }
    v11 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( v11 < 0
      || (v11 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                  v12,
                  a3),
          v11 < 0) )
    {
      *a3 = 0LL;
    }
    if ( v11 < 0 )
    {
      v13 = (unsigned int)v11;
      v14 = 892LL;
      goto LABEL_11;
    }
    WindowsDeleteString(v12);
    return 0LL;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"ShowAdvancedColorOptions", -1, 0) != 2 )
  {
    PVStatics = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                  (__int64)this,
                  a2,
                  a3);
    if ( PVStatics < 0 )
    {
      v20 = 900LL;
      goto LABEL_19;
    }
    return 0LL;
  }
  v17 = *((_BYTE *)this + 248);
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v18) = v17,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v18,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  v20 = 896LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
