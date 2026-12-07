/*
 * XREFs of ?ModifyUnpackagedMsiApp@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 * Callers:
 *     ?ModifyUnpackagedApp@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Launch@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1_N2@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModifyUnpackagedMsiApp(_QWORD *a1, char a2, __int64 a3)
{
  char v3; // si
  wchar_t *v6; // rdx
  unsigned __int64 v7; // r8
  const WCHAR *v8; // rbx
  WCHAR *v9; // rax
  _QWORD v11[4]; // [rsp+38h] [rbp-70h] BYREF
  void *Src[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp-30h] BYREF

  v3 = a3;
  v6 = L"/qb /x ";
  if ( !a2 )
  {
    v6 = L"/i ";
  }
  std::wstring::wstring(Src, v6, a3);
  if ( a1[3] >= 8uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *((_WORD *)a1 + v7) );
  std::wstring::append(Src, a1, v7);
  wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)v13, (__int64)L"%windir%\\system32\\msiexec.exe");
  v8 = (const WCHAR *)Src;
  if ( Src[3] >= (void *)8 )
  {
    v8 = (const WCHAR *)Src[0];
  }
  v9 = (WCHAR *)std::wstring::wstring(v11, (__int64)v13);
  Launch(v9, v8, &Buffer, a2, v3);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
