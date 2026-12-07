/*
 * XREFs of ??$make_shared@U_Dir_enum_impl@filesystem@std@@U_Creator@123@AEBW4directory_options@23@@std@@YA?AV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@0@$$QEAU_Creator@_Dir_enum_impl@filesystem@0@AEBW4directory_options@40@@Z
 * Callers:
 *     ??$_Initialize_dir_enum@U_Dir_enum_impl@filesystem@std@@@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@2@AEBVpath@12@W4directory_options@12@@Z
 * Callees:
 *     ??0_Dir_enum_impl@filesystem@std@@QEAA@$$QEAU_Creator@012@W4directory_options@12@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<std::filesystem::_Dir_enum_impl,std::filesystem::_Dir_enum_impl::_Creator,enum std::filesystem::directory_options const &>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+50h] [rbp+18h]

  v5 = operator new(88LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<std::filesystem::_Dir_enum_impl>::`vftable';
  std::filesystem::_Dir_enum_impl::_Dir_enum_impl((std::filesystem::_Dir_enum_impl *)(v5 + 4), a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
