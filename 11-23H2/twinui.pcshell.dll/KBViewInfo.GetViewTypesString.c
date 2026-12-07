/*
 * XREFs of ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KBViewInfo::GetViewTypesString(__int64 a1, __int64 a2)
{
  int v3; // r14d
  __int64 **v4; // rdi
  __int64 *i; // rbx
  _WORD *v6; // rax
  _QWORD *v7; // rdx
  _QWORD v9[9]; // [rsp+38h] [rbp-19h] BYREF
  _WORD v10[3]; // [rsp+82h] [rbp+31h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = *(__int64 ***)(a1 + 48);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    if ( *(_QWORD *)(a2 + 16) )
    {
      std::wstring::append((void **)a2, L",", 1uLL);
    }
    v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v10, *((_DWORD *)i + 4));
    std::wstring::wstring((__int64)v9, v6, v10);
    v3 |= 6u;
    v7 = v9;
    if ( v9[3] >= 8uLL )
    {
      v7 = (_QWORD *)v9[0];
    }
    std::wstring::append((void **)a2, v7, v9[2]);
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  return a2;
}
