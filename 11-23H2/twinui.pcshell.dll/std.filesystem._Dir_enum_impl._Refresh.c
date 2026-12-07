/*
 * XREFs of ?_Refresh@_Dir_enum_impl@filesystem@std@@QEAAXAEBU__std_fs_find_data@@@Z
 * Callers:
 *     ??0_Dir_enum_impl@filesystem@std@@QEAA@$$QEAU_Creator@012@W4directory_options@12@@Z
 *     ?_Advance_and_reset_if_no_more_files@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@3@@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::filesystem::_Dir_enum_impl::_Refresh(
        std::filesystem::_Dir_enum_impl *this,
        const struct __std_fs_find_data *a2)
{
  std::filesystem *v2; // rbx
  char *v3; // rdx
  __int64 v4; // rax
  const unsigned __int16 *v5; // r8
  std::filesystem *v6; // rdi
  const unsigned __int16 *filename; // rax
  void *v8[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  *((_DWORD *)this + 4) = *(_DWORD *)a2;
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 9);
  *((_DWORD *)this + 7) = 6;
  if ( (*(_DWORD *)a2 & 0x400) == 0 )
  {
    *((_QWORD *)this + 1) = *((unsigned int *)a2 + 8) + ((unsigned __int64)*((unsigned int *)a2 + 7) << 32);
    *(_QWORD *)this = *(_QWORD *)((char *)a2 + 20);
    *((_DWORD *)this + 7) = 46;
  }
  v2 = (std::filesystem::_Dir_enum_impl *)((char *)this + 32);
  v3 = (char *)a2 + 44;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&v3[2 * v4] );
  v8[0] = v3;
  v8[1] = (void *)v4;
  std::wstring::wstring((__int64)v9, v8);
  v6 = v2;
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
  {
    v6 = *(std::filesystem **)v2;
  }
  filename = std::filesystem::_Find_filename(v6, (char *)v6 + 2 * *((_QWORD *)v2 + 2), v5);
  std::wstring::erase(v2, ((char *)filename - (char *)v6) >> 1);
  std::filesystem::path::operator/=(v2, (std::filesystem *)v9);
  std::wstring::_Tidy_deallocate((__int64)v9);
}
