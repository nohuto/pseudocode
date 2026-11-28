/*
 * XREFs of ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18016EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2___ @ 0x18016E1AC (SystemSettings--Personalization--SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2___.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_f1f3577925a499108debc306ef1e8a8d___ @ 0x18016E210 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--Sto.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x1801DEF98 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::Invoke(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
        HWND a2)
{
  struct Windows::Storage::Pickers::IFolderPicker *FolderPicker; // rax
  struct Windows::Storage::Pickers::IFolderPicker *v3; // rbx
  int (__fastcall *v4)(struct Windows::Storage::Pickers::IFolderPicker *, SystemSettings::Personalization::CBackgroundFolderPicker **); // rdi
  std::_Ref_count_base *v6[2]; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v7[2]; // [rsp+30h] [rbp-10h] BYREF
  SystemSettings::Personalization::CBackgroundFolderPicker *v8; // [rsp+50h] [rbp+10h] BYREF
  struct Windows::Storage::Pickers::IFolderPicker *v9; // [rsp+60h] [rbp+20h]

  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    v8 = this;
    SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2___(v6, (__int64 *)&v8);
    FolderPicker = SystemSettings::Personalization::CreateFolderPicker(
                     (SystemSettings::Personalization *)L"SystemSettings_Personalize_BackgroundSlideshowPicker_ChooseFolder",
                     L"BackgroundSlideshow",
                     &off_1803148A0,
                     (const unsigned __int16 *const *const)0x17,
                     (unsigned int)v6[0]);
    v3 = FolderPicker;
    v9 = FolderPicker;
    if ( FolderPicker )
      (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)FolderPicker + 8LL))(FolderPicker);
    if ( v3 )
    {
      v8 = 0LL;
      v4 = *(int (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *, SystemSettings::Personalization::CBackgroundFolderPicker **))(*(_QWORD *)v3 + 120LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( v4(v3, &v8) >= 0 )
      {
        *(_OWORD *)v7 = *(_OWORD *)v6;
        *(_OWORD *)v6 = 0LL;
        StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_f1f3577925a499108debc306ef1e8a8d___(
          (__int64)v8,
          v7);
        if ( v7[1] )
          std::_Ref_count_base::_Decref(v7[1]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    if ( v3 )
      (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( v6[1] )
      std::_Ref_count_base::_Decref(v6[1]);
  }
  return 0LL;
}
