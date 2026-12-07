/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 * Callees:
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        IUnknown *a4,
        struct IUnknown **a5,
        _DWORD *a6)
{
  unsigned int v8; // ebx
  int v10; // eax
  _QWORD *v11; // rax
  const char *v12; // r9
  _QWORD *v13; // rax
  int v14; // r8d
  _DWORD *v15; // rdi
  unsigned int v16; // [rsp+30h] [rbp-28h]
  _DWORD *v17; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = a3;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    338,
    "AddMenuSection: to 0x%08x",
    a2);
  std::make_shared<MenuSection,HWND__ * &>(&v17, &v21);
  if ( !v17 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    return v8;
  }
  v10 = MenuSection::Initialize((__int64)v17, a4, a5);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      343LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v10);
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    return v8;
  }
  try
  {
    v11 = (_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](a1, &v20);
    std::vector<std::shared_ptr<MenuSection>>::push_back(v11, (__int64 *)&v17);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x15C,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v12);
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    return v16;
  }
  v13 = std::map<HWND__ *,unsigned int>::operator[](a1 + 2, &v20);
  v14 = *(_DWORD *)v13;
  *v17 = *(_DWORD *)v13;
  v15 = a6;
  *a6 = v14;
  *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[](a1 + 2, &v20) = v14 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    354,
    "Menu Section created with section Id : %d",
    *v15);
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  return 0LL;
}
