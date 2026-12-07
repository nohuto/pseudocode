/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(
        __int64 *a1,
        __int64 a2,
        struct InputDialMenuItem **a3)
{
  __int64 *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  _QWORD *v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  _DWORD *v12; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  v4 = a1;
  std::make_shared<MenuSection>(&v12);
  if ( v12 )
  {
    v6 = MenuSection::SetTools((__int64)v12, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *v12 = 0;
      try
      {
        *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[](v4 + 2, &v16) = 1;
        v8 = (_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v4, &v16);
        std::vector<std::shared_ptr<MenuSection>>::push_back(v8, (__int64 *)&v12);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x414,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v9);
        v4 = a1;
      }
      v10 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v4, &v16);
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)(v10 + 32) = 0;
      v11 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v4, &v16);
      *(_QWORD *)(v11 + 36) = 0LL;
      *(_DWORD *)(v11 + 44) = 0;
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1036LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v6);
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1035LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    return 2147942414LL;
  }
}
