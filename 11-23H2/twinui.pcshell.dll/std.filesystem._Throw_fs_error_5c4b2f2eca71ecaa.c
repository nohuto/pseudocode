/*
 * XREFs of ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@@Z
 * Callers:
 *     ??Edirectory_iterator@filesystem@std@@QEAAAEAV012@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0system_error@std@@QEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall __noreturn std::filesystem::_Throw_fs_error(__int64 a1, int a2)
{
  char *v2; // rdx
  __int128 v3; // [rsp+20h] [rbp-69h] BYREF
  void **pExceptionObject; // [rsp+30h] [rbp-59h] BYREF
  char *v5; // [rsp+38h] [rbp-51h]
  __int64 v6; // [rsp+58h] [rbp-31h]
  __int64 v7; // [rsp+68h] [rbp-21h]
  __int64 v8; // [rsp+70h] [rbp-19h]
  __int64 v9; // [rsp+78h] [rbp-11h]
  __int64 v10; // [rsp+88h] [rbp-1h]
  __int64 v11; // [rsp+90h] [rbp+7h]
  _BYTE v12[40]; // [rsp+98h] [rbp+Fh] BYREF
  _BYTE v13[32]; // [rsp+C0h] [rbp+37h] BYREF

  LODWORD(v3) = a2;
  *((_QWORD *)&v3 + 1) = &`std::_Immortalize_memcpy_image<std::_System_error_category>'::`2'::_Static;
  std::string::string((__int64)v13, "directory_iterator::operator++");
  std::system_error::system_error(&pExceptionObject, &v3, (__int64)v13);
  pExceptionObject = &std::filesystem::filesystem_error::`vftable';
  v6 = 0LL;
  v7 = 0LL;
  v8 = 7LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 7LL;
  v2 = "Unknown exception";
  if ( v5 )
  {
    v2 = v5;
  }
  std::string::string((__int64)v12, v2);
  throw (std::filesystem::filesystem_error *)&pExceptionObject;
}
