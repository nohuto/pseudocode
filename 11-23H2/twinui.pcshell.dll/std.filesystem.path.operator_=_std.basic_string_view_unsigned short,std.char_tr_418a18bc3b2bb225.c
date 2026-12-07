/*
 * XREFs of ??$?_0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAAAEAV012@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 * Callers:
 *     ?_Open_dir@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAVpath@23@W4directory_options@23@AEAU_Find_file_handle@23@AEAU__std_fs_find_data@@@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
std::filesystem *__fastcall std::filesystem::path::operator/=<std::basic_string_view<unsigned short>,0>(
        std::filesystem *Src,
        __int64 a2)
{
  void *v3; // r8
  std::filesystem *v4; // rbx
  void *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(void **)(a2 + 8);
  v6[0] = *(void **)a2;
  v6[1] = v3;
  std::wstring::wstring((__int64)v7, v6);
  v4 = std::filesystem::path::operator/=(Src, (std::filesystem *)v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return v4;
}
