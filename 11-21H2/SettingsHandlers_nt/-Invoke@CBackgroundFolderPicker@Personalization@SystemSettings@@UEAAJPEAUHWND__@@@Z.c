/*
 * XREFs of ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801074E0
 * Callers:
 *     <none>
 * Callees:
 *     StartOperationAndThen_Windows::Storage::StorageFolder____lambda_2bf0f85cf2123ff867a1a1b8e416cad3___ @ 0x180106D40 (StartOperationAndThen_Windows--Storage--StorageFolder____lambda_2bf0f85cf2123ff867a1a1b8e416cad3.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x180146EC4 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::Invoke(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
        HWND a2)
{
  struct Windows::Storage::Pickers::IFolderPicker *FolderPicker; // rax
  struct Windows::Storage::Pickers::IFolderPicker *v4; // rbx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  SystemSettings::Personalization::CBackgroundFolderPicker *v9; // [rsp+58h] [rbp+20h] BYREF

  FolderPicker = SystemSettings::Personalization::CreateFolderPicker(
                   (SystemSettings::Personalization *)L"SystemSettings_Personalize_BackgroundSlideshowPicker_ChooseFolder",
                   L"BackgroundSlideshow",
                   &off_18027B330,
                   (const unsigned __int16 *const *const)0x14,
                   v7);
  v4 = FolderPicker;
  if ( FolderPicker )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)FolderPicker + 8LL))(FolderPicker);
  if ( v4 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *, __int64 *))(*(_QWORD *)v4 + 120LL))(
           v4,
           &v8) >= 0 )
    {
      v9 = this;
      StartOperationAndThen_Windows::Storage::StorageFolder____lambda_2bf0f85cf2123ff867a1a1b8e416cad3___(
        v8,
        (__int64 *)&v9);
    }
    v5 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
