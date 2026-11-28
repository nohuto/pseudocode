/*
 * XREFs of ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180189010
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180186690 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180184F78 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801DE56C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, __int128 *); // rdi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  char v15; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  char v17[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = (__int64 *)((char *)this + 240);
  if ( *((_QWORD *)this + 30) )
    return (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))*v4)(
             *v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  v5 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker,>(&v18);
  v6 = 0LL;
  if ( &v15 != (char *)v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
  }
  v7 = *v4;
  *v4 = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*v4;
  if ( *v4 )
  {
    v18 = 0LL;
    v10 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v10(v9, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e, &v18);
    v11 = v18;
    v12 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 56LL);
    v16 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v17,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v13);
    v12(v11, &v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))*v4)(
             *v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  }
  return 2147942414LL;
}
