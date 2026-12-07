/*
 * XREFs of ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 * Callees:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z
 */

__int64 __fastcall AppCustomizedMenuMap::_AddPerAppCustomTools(
        __int64 a1,
        const struct InputDialMenuItem **a2,
        __int64 a3,
        const char *a4)
{
  const struct InputDialMenuItem *v5; // rbx
  const struct InputDialMenuItem *v6; // rdi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *a2;
  v6 = a2[1];
  try
  {
    while ( v5 != v6 )
    {
      if ( (unsigned int)(*(_DWORD *)v5 - 256) <= 0xFF )
      {
        std::vector<InputDialMenuItem>::push_back(a3, v5);
      }
      v5 = (const struct InputDialMenuItem *)((char *)v5 + 168);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x656,
                           (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           a4);
  }
  return result;
}
