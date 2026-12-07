/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::Initialize(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v4 = std::shared_ptr<InputGlobalToolHandler>::shared_ptr<InputGlobalToolHandler>(&v10, a2);
  v5 = v4[1];
  v4[1] = a1[34];
  a1[34] = v5;
  v6 = *v4;
  *v4 = a1[33];
  a1[33] = v6;
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  if ( !a1[29] )
  {
    try
    {
      std::wstring::assign(a1 + 27, (char *)L"Microsoft.Windows.Explorer");
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xCC,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
      v2 = a2;
    }
  }
  v8 = (std::_Ref_count_base *)v2[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return 0LL;
}
