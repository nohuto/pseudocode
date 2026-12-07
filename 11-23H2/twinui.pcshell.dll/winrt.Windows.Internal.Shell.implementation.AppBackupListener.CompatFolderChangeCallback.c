/*
 * XREFs of ?CompatFolderChangeCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBW4FolderChangeEvent@wil@@PEBG@Z
 * Callers:
 *     wistd::__function::__func__lambda_51ba67eea9e80e77fb7b287e3585ad78__void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)_::operator()
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?BackupAppCompatInfoAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?JsonFileBelongsToThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::CompatFolderChangeCallback(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        const enum wil::FolderChangeEvent *a2,
        WCHAR *a3)
{
  char v6; // di
  __int64 v7; // r8
  __int64 v8; // rdi
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // r8
  int *v12; // r9
  const unsigned __int16 *v13; // rdx
  int v14; // eax
  char v15; // si
  char *v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  int v20; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR *v21; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int16 *v22[2]; // [rsp+40h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+50h] [rbp-98h]
  _QWORD v24[2]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-78h]
  unsigned __int64 v26; // [rsp+78h] [rbp-70h]
  _QWORD v27[2]; // [rsp+80h] [rbp-68h] BYREF
  int cchCount1[4]; // [rsp+90h] [rbp-58h]
  char v29[32]; // [rsp+A0h] [rbp-48h] BYREF

  v21 = a3;
  v6 = 0;
  v20 = 0;
  try
  {
    std::wstring::wstring(v24, a3, (__int64)a3);
    std::wstring::wstring(v27, L"Backup", v7);
    if ( CompareStringOrdinal(a3, cchCount1[0], L"Backup", cchCount1[0], 1) != 2 || v25 <= *(_QWORD *)cchCount1 )
    {
      goto LABEL_12;
    }
    v8 = *(_QWORD *)cchCount1 + 1LL;
    v22[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v24, *(_QWORD *)cchCount1 + 1LL);
    v9 = -1LL;
    if ( v25 - v8 != -1LL )
    {
      v9 = v25 - v8;
    }
    v10 = v24;
    if ( v26 >= 8 )
    {
      v10 = (_QWORD *)v24[0];
    }
    std::wstring::assign((void **)v22, (char *)v10 + 2 * v8, v9);
    v6 = 3;
    v20 = 3;
    v13 = (const unsigned __int16 *)v22;
    if ( si128.m128i_i64[1] >= 8uLL )
    {
      v13 = v22[0];
    }
    if ( !winrt::Windows::Internal::Shell::implementation::AppBackupListener::JsonFileBelongsToThisUser(
            this,
            v13,
            v11,
            v12)
      || (v14 = *(_DWORD *)a2 - 1, v15 = 1, (v14 & 0xFFFFFFFD) != 0) )
    {
LABEL_12:
      v15 = 0;
    }
    if ( (v6 & 1) != 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v22);
    }
    if ( v15 )
    {
      v16 = std::operator+<unsigned short>(v29, (_QWORD *)this + 59, L"\\");
      std::operator+<unsigned short>(v22, (void **)v16, a3);
      std::wstring::_Tidy_deallocate((__int64)v29);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(v17, v22);
      std::wstring::_Tidy_deallocate((__int64)v22);
    }
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  catch ( ... )
  {
    v18 = winrt::to_hresult(&v20);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[46],winrt::hresult,unsigned short const * &>(
      v19,
      v18,
      (__int64 *)&v21);
  }
}
