/*
 * XREFs of ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 * Callees:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall MenuSection::AddTool(MenuSection *this, const struct InputDialMenuItem *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 *v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  v5 = (__int64 *)((char *)this + 8);
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    89,
    "Add Tool: Section size = %d, Insertion index = %d",
    v6,
    a3);
  try
  {
    if ( (unsigned int)v3 > (unsigned int)v6 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        106,
        "Add Tool: Out of Range Insertion");
    }
    else
    {
      std::vector<InputDialMenuItem>::_Insert_n(v5, &v11, *v5 + 168 * v3, v7, a2);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x66,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v8);
  }
  return result;
}
