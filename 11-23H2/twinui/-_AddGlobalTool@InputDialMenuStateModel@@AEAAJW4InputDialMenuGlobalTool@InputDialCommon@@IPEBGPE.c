/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A4950
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802A30CC (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x180295E20 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180296C54 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1802A0378 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::_AddGlobalTool(__int64 a1, int a2, UINT a3, void *a4, __int64 *a5)
{
  const char *v9; // r9
  __int64 result; // rax
  const char *v11; // r9
  int v12; // [rsp+30h] [rbp-338h] BYREF
  void *v13[4]; // [rsp+38h] [rbp-330h] BYREF
  void *v14[5]; // [rsp+58h] [rbp-310h] BYREF
  void *v15[22]; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5C,
             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v9);
  try
  {
    v12 = a2;
    std::wstring::wstring(v13, a4);
    std::wstring::wstring(v14, Buffer);
    InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v15, (const struct InputDialToolInfo *)&v12);
    std::vector<InputDialMenuItem>::push_back(a5, (unsigned __int64)v15);
    InputDialMenuItem::~InputDialMenuItem(v15);
    std::wstring::_Tidy(v14, 1, 0LL);
    std::wstring::_Tidy(v13, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x64,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v11);
  }
  return result;
}
