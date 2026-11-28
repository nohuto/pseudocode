/*
 * XREFs of ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801253D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x1801230A8 (--$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     StartOperationAndThen_Windows::Storage::StorageFolder____lambda_0b4ca4808dcd605f365af48a05201a9c___ @ 0x180123A58 (StartOperationAndThen_Windows--Storage--StorageFolder____lambda_0b4ca4808dcd605f365af48a05201a9c.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x180146EC4 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::Invoke(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HWND a2)
{
  struct Windows::Storage::Pickers::IFolderPicker *FolderPicker; // rax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  struct Windows::Storage::Pickers::IFolderPicker *v5; // rbx
  __int64 v6; // rcx
  unsigned int v8; // [rsp+20h] [rbp-38h]
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  SystemSettings::Personalization::CSlideshowFolderPicker *v12; // [rsp+78h] [rbp+20h] BYREF

  FolderPicker = SystemSettings::Personalization::CreateFolderPicker(
                   (SystemSettings::Personalization *)L"SystemSettings_Personalize_LockScreenSlideshowPicker_ChooseFolder",
                   L"LockScreenSlideshow",
                   &SystemSettings::Personalization::CSlideshowFolderPicker::_sc_rgpszVALID_SLIDESHOW_IMAGE_FILE_EXTENSIONS,
                   (const unsigned __int16 *const *const)5,
                   v8);
  v5 = FolderPicker;
  if ( FolderPicker )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)FolderPicker + 8LL))(FolderPicker);
  if ( v5 )
  {
    v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v10,
                      (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                      v4);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(&v9);
    v11 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *, __int64 *))(*(_QWORD *)v5 + 120LL))(
           v5,
           &v11) >= 0 )
    {
      v12 = this;
      StartOperationAndThen_Windows::Storage::StorageFolder____lambda_0b4ca4808dcd605f365af48a05201a9c___(
        v11,
        (__int64 *)&v12);
    }
    v6 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
