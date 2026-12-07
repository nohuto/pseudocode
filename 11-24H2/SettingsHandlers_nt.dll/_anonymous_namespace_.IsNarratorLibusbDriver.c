/*
 * XREFs of _anonymous_namespace_::IsNarratorLibusbDriver
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::IsNarratorLibusbDriver(__int64 a1)
{
  _QWORD *v2; // rax
  void **v3; // r8
  __int64 v4; // rdx
  char v5; // bl
  void *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-48h]
  unsigned __int64 v9; // [rsp+38h] [rbp-40h]
  void *v10[4]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::wstring(v7, L"(Narrator) LibUSB-1.0:");
  v2 = std::wstring::substr(a1, v10, 0LL, v8);
  v3 = v7;
  if ( v9 > 7 )
  {
    v3 = (void **)v7[0];
  }
  v4 = v2[2];
  if ( v2[3] > 7uLL )
  {
    v2 = (_QWORD *)*v2;
  }
  v5 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v2, v4, v3, v8);
  std::wstring::_Tidy_deallocate(v10);
  std::wstring::_Tidy_deallocate(v7);
  return v5 != 0;
}
