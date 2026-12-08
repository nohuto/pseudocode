/*
 * XREFs of ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp(__int64 a1, const WCHAR *a2, int *a3, __int64 *a4)
{
  __int64 *v4; // r12
  char *v6; // rdi
  int PerAppCustomActionFromSettingsData; // eax
  unsigned int v9; // ebx
  unsigned int v11; // esi
  __int64 i; // rbx
  __int64 v13; // rdi
  bool v14; // zf
  int GlobalToolsFromSettingsWithDefault; // ebx
  __int64 v16; // rdx
  __int64 v17; // r12
  unsigned __int64 v18; // rdx
  const void **v19; // rax
  char *v20; // rdx
  __int64 v21; // rcx
  char *v22; // [rsp+28h] [rbp-1D0h]
  unsigned __int8 v23[4]; // [rsp+40h] [rbp-1B8h] BYREF
  int v24; // [rsp+44h] [rbp-1B4h]
  __int128 v25; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-1A0h]
  const WCHAR *v27; // [rsp+60h] [rbp-198h]
  __int128 v28; // [rsp+68h] [rbp-190h] BYREF
  __int64 v29; // [rsp+78h] [rbp-180h]
  __int64 *v30; // [rsp+80h] [rbp-178h]
  __int64 v31; // [rsp+88h] [rbp-170h] BYREF
  const void *v32[3]; // [rsp+90h] [rbp-168h] BYREF
  unsigned __int64 v33; // [rsp+A8h] [rbp-150h]
  unsigned int v34; // [rsp+B0h] [rbp-148h] BYREF
  const void *v35[4]; // [rsp+B8h] [rbp-140h] BYREF
  const void *v36[5]; // [rsp+D8h] [rbp-120h] BYREF
  _BYTE v37[104]; // [rsp+100h] [rbp-F8h] BYREF
  __int64 v38[9]; // [rsp+168h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v4 = a4;
  v30 = a4;
  v6 = (char *)a2;
  v27 = a2;
  v28 = 0LL;
  v29 = 0LL;
  v23[0] = 0;
  v25 = 0LL;
  v26 = 0LL;
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         a2,
                                         (_QWORD **)(a1 + 160),
                                         v23,
                                         (__int64)&v25);
  v9 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      669LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64 *)&v25);
    return v9;
  }
  if ( v23[0] )
  {
    v11 = 0;
    v24 = 0;
    v13 = *((_QWORD *)&v25 + 1);
    for ( i = v25; i != v13; i += 144LL )
    {
      if ( v11 >= 0x10 )
      {
        LODWORD(v22) = 16;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x2A8,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Invalid tools count: maximum=%d, perAppCustomTools.count=%d",
          v22,
          954437177 * ((v13 - (__int64)v25) >> 4));
        break;
      }
      std::wstring::wstring(v32, (_QWORD *)(i + 8));
      if ( !v32[2] )
      {
        v17 = (unsigned __int16)(v24++ - 3770);
        v18 = *std::wstring::end(v32, &v31);
        v19 = v32;
        if ( v33 >= 8 )
        {
          v19 = (const void **)v32[0];
        }
        if ( v18 )
        {
          v18 = (__int64)(v18 - (_QWORD)v19) >> 1;
        }
        std::wstring::insert((__int64 *)v32, v18, 1uLL, v17);
        v4 = v30;
      }
      v34 = v11 + 256;
      v20 = (char *)v32;
      if ( v33 >= 8 )
      {
        v20 = (char *)v32[0];
      }
      std::wstring::wstring((__int64 *)v35, v20);
      std::wstring::wstring(v36, (_QWORD *)(i + 40));
      ++v11;
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v37, (const struct InputDialToolInfo *)&v34);
      std::wstring::assign(v38, (char *)L"Segoe MDL2 Assets");
      std::vector<InputDialMenuItem>::push_back((__int64)v4, (const struct InputDialMenuItem *)v37);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v37);
      std::wstring::_Tidy(v36, 1, 0LL);
      std::wstring::_Tidy(v35, 1, 0LL);
      std::wstring::_Tidy(v32, 1, 0LL);
    }
    v14 = v13 == (_QWORD)v25;
    v6 = (char *)v27;
    if ( !v14 )
    {
      *a3 = 256;
    }
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(a1, v6, a3, &v28);
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v16 = 713LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsFromSettingsWithDefault);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64 *)&v25);
    if ( (_QWORD)v28 )
    {
      operator delete(v28);
    }
    return (unsigned int)GlobalToolsFromSettingsWithDefault;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(a1, (char **)&v28);
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v16 = 714LL;
    goto LABEL_12;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                         v21,
                                         (int **)&v28,
                                         v4);
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v16 = 715LL;
    goto LABEL_12;
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64 *)&v25);
  if ( (_QWORD)v28 )
  {
    operator delete(v28);
  }
  return 0LL;
}
