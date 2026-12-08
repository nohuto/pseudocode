/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::_AddGlobalTool(__int64 a1, int a2, UINT a3, char *a4, __int64 *a5)
{
  const char *v9; // r9
  __int64 result; // rax
  const char *v11; // r9
  int v12; // [rsp+30h] [rbp-338h] BYREF
  const void *v13[4]; // [rsp+38h] [rbp-330h] BYREF
  const void *v14[5]; // [rsp+58h] [rbp-310h] BYREF
  _BYTE v15[176]; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 260) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5C,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v9);
  }
  try
  {
    v12 = a2;
    std::wstring::wstring((__int64 *)v13, a4);
    std::wstring::wstring((__int64 *)v14, (char *)Buffer);
    InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v15, (const struct InputDialToolInfo *)&v12);
    std::vector<InputDialMenuItem>::push_back(a5, (unsigned __int64)v15);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v15);
    std::wstring::_Tidy(v14, 1, 0LL);
    std::wstring::_Tidy(v13, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x64,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v11);
  }
  return result;
}
