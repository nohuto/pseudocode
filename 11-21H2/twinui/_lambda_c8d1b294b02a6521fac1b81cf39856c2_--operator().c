/*
 * XREFs of _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x180075D80
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18004CC70 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180075E28 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x180075EF4 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18011E44C (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator()(_QWORD *a1)
{
  __int64 v1; // rbp
  unsigned __int64 v3; // rdi
  unsigned __int64 *v4; // rbx
  unsigned __int64 v5; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // rcx
  __int64 result; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi

  v1 = *a1;
  v3 = a1[1];
  v4 = (unsigned __int64 *)(*a1 + 216LL);
  v5 = *(_QWORD *)(*a1 + 224LL);
  if ( v3 < v5 && *v4 <= v3 )
  {
    v10 = *v4;
    v11 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v3 - *v4) >> 3);
    if ( v5 == v4[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(v4);
      v10 = *v4;
      v5 = v4[1];
    }
    ShellExperienceListener::ShellExperienceListener(v5, v10 + 40 * v11);
  }
  else
  {
    if ( v5 == v4[2] )
    {
      std::vector<ShellExperienceListener>::_Reserve(v4);
      v5 = *(_QWORD *)(v1 + 224);
    }
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_BYTE *)(v5 + 32) = 0;
    ShellExperienceListener::operator=(v5);
  }
  v7 = (_QWORD **)a1[2];
  v4[1] += 40LL;
  v8 = *v7;
  result = *(_QWORD *)(*a1 + 296LL);
  *v8 = result;
  return result;
}
