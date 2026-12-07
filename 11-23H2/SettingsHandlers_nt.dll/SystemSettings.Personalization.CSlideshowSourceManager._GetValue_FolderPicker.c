/*
 * XREFs of ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  SystemSettings::Personalization::CSlideshowFolderPicker **v4; // rsi
  SystemSettings::Personalization::CSlideshowFolderPicker **v5; // rax
  SystemSettings::Personalization::CSlideshowFolderPicker *v6; // r8
  SystemSettings::Personalization::CSlideshowFolderPicker *v7; // rcx
  SystemSettings::Personalization::CSlideshowFolderPicker *v8; // rcx
  SystemSettings::Personalization::CSlideshowFolderPicker *v9; // rdi
  void (__fastcall *v10)(SystemSettings::Personalization::CSlideshowFolderPicker *, GUID *, SystemSettings::Personalization::CSlideshowFolderPicker **); // rbx
  SystemSettings::Personalization::CSlideshowFolderPicker *v11; // rbx
  void (__fastcall *v12)(SystemSettings::Personalization::CSlideshowFolderPicker *, __int128 *); // rdi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  char v16[40]; // [rsp+30h] [rbp-28h] BYREF
  SystemSettings::Personalization::CSlideshowFolderPicker *v17; // [rsp+60h] [rbp+8h] BYREF
  char v18; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (SystemSettings::Personalization::CSlideshowFolderPicker **)((char *)this + 240);
  if ( *((_QWORD *)this + 30) )
  {
    return (**(__int64 (__fastcall ***)(SystemSettings::Personalization::CSlideshowFolderPicker *, GUID *, struct IInspectable **))*v4)(
             *v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  }
  v5 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker,>(&v17);
  v6 = 0LL;
  if ( &v18 != (char *)v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
  }
  v7 = *v4;
  *v4 = v6;
  if ( v7 )
  {
    (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowFolderPicker *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowFolderPicker *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *v4;
  if ( *v4 )
  {
    v17 = 0LL;
    v10 = **(void (__fastcall ***)(SystemSettings::Personalization::CSlideshowFolderPicker *, GUID *, SystemSettings::Personalization::CSlideshowFolderPicker **))v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v10(v9, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e, &v17);
    v11 = v17;
    v12 = *(void (__fastcall **)(SystemSettings::Personalization::CSlideshowFolderPicker *, __int128 *))(*(_QWORD *)v17 + 56LL);
    v15 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v16,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v13);
    v12(v11, &v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return (**(__int64 (__fastcall ***)(SystemSettings::Personalization::CSlideshowFolderPicker *, GUID *, struct IInspectable **))*v4)(
             *v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  }
  return 2147942414LL;
}
