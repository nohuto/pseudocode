/*
 * XREFs of ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x180146EC4
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801074E0 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801253D0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
struct Windows::Storage::Pickers::IFolderPicker *__fastcall SystemSettings::Personalization::CreateFolderPicker(
        SystemSettings::Personalization *this,
        const WCHAR *a2,
        const WCHAR **a3,
        const unsigned __int16 *const *const a4)
{
  unsigned int v4; // r15d
  __int64 v8; // rax
  int v9; // ebx
  void (__fastcall *v10)(__int64, HSTRING); // rbx
  HSTRING *v11; // r8
  unsigned int v12; // esi
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, HSTRING); // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v20; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v4 = (unsigned int)a4;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v18 = 0LL;
  if ( (int)RoActivateInstance(string, &v19) >= 0 )
  {
    if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v8 = v19;
      v18 = v19;
    }
    else
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
             v19,
             &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
             &v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( v9 < 0 )
        return (struct Windows::Storage::Pickers::IFolderPicker *)v18;
      v8 = v18;
    }
    v10 = *(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v8 + 72LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a2);
    v10(v18, string);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, 1LL);
    WindowsDeleteString(0LL);
    v20 = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(this, &v20, v11) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 104LL))(v18, v20);
    v19 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 112LL))(v18, &v19) >= 0 )
    {
      v12 = 0;
      if ( v4 )
      {
        while ( 1 )
        {
          v13 = v19;
          v14 = *(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 104LL);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, *a3);
          if ( v14(v13, string) < 0 )
            break;
          ++v12;
          ++a3;
          if ( v12 >= v4 )
            goto LABEL_18;
        }
        v15 = v18;
        v18 = 0LL;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
LABEL_18:
    v16 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    WindowsDeleteString(v20);
  }
  return (struct Windows::Storage::Pickers::IFolderPicker *)v18;
}
