/*
 * XREFs of ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x1801DEF98
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18016EB20 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180186D00 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B698 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z @ 0x180091F7C (--$-0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z.c)
 *     ??$ActivateInstance@UIFolderPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFolderPicker@Pickers@Storage@1@@Z @ 0x1801DE5A8 (--$ActivateInstance@UIFolderPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct Windows::Storage::Pickers::IFolderPicker *__fastcall SystemSettings::Personalization::CreateFolderPicker(
        SystemSettings::Personalization *this,
        const WCHAR *a2,
        const unsigned __int16 *const a3,
        const unsigned __int16 *const *const a4)
{
  unsigned int v4; // r14d
  __int64 *v8; // rax
  void (__fastcall *v9)(__int64, HSTRING); // rbx
  HSTRING *v10; // r8
  int (__fastcall *v11)(__int64, __int64 *); // rbx
  __int64 i; // rsi
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, HSTRING); // rdi
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v20[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v21; // [rsp+58h] [rbp-28h] BYREF

  v4 = (unsigned int)a4;
  v17 = 0LL;
  v8 = (__int64 *)Windows::Internal::StringReference::StringReference(&v21, L"Windows.Storage.Pickers.FolderPicker");
  if ( (int)Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFolderPicker>(*v8, &v17) >= 0 )
  {
    v9 = *(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 72LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v20, a2);
    v9(v17, v20[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, 1LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(this, &string, v10) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 104LL))(v17, string);
    v18 = 0LL;
    v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( v11(v17, &v18) >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
      {
        v13 = v18;
        v14 = *(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 104LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v20,
          *(const WCHAR **)&a3[4 * i]);
        if ( v14(v13, v20[0]) < 0 )
        {
          v15 = v17;
          v17 = 0LL;
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          break;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    WindowsDeleteString(string);
  }
  return (struct Windows::Storage::Pickers::IFolderPicker *)v17;
}
