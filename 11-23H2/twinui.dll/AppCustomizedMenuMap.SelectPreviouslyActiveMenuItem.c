/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // xmm1_8
  int v11; // ecx
  int Tools; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  int v16; // eax
  HWND v18; // [rsp+30h] [rbp-48h] BYREF
  int v19[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v20; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h]
  __int64 v22[4]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v18 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    533,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)a2);
  *a4 = 0;
  if ( a2 == a3 || (unsigned int)IsShellFrameWindow((__int64)a3) && (HWND)GetModernAppWindow((__int64)a3) == a2 )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64 *)this,
      (__int64)v19,
      &v18);
    v8 = *(_QWORD *)v19;
    if ( *(_QWORD *)v19 != *(_QWORD *)this )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        v22,
        (__int64 **)(*(_QWORD *)v19 + 40LL));
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v9, v22, *(_DWORD *)(v8 + 76), &v18, v19) )
      {
        v10 = *(_QWORD *)(v8 + 76);
        v11 = *(_DWORD *)(v8 + 84);
        *(_QWORD *)(v8 + 76) = *(_QWORD *)(v8 + 64);
        *(_DWORD *)(v8 + 84) = *(_DWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 64) = v10;
        *(_DWORD *)(v8 + 72) = v11;
        *a4 = 1;
        if ( (_DWORD)v18 )
        {
          v15 = (const unsigned __int16 *)((char *)this + 216);
          if ( *((_QWORD *)this + 30) >= 8uLL )
          {
            v15 = *(const unsigned __int16 **)v15;
          }
          v16 = MenuSection::Invoke(
                  *(MenuSection **)(v22[0] + 16LL * (unsigned int)v18),
                  *(unsigned int *)(168LL * (unsigned int)v19[0]
                                  + *(_QWORD *)(*(_QWORD *)(v22[0] + 16LL * (unsigned int)v18) + 8LL)),
                  v15);
          v13 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              557LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_17;
          }
        }
        else
        {
          v20 = 0LL;
          v21 = 0LL;
          Tools = MenuSection::GetTools(**(_QWORD **)(v8 + 40), (__int64)&v20);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 551LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v14,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)Tools);
            std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v20);
LABEL_17:
            std::vector<std::shared_ptr<MenuSection>>::_Tidy(v22);
            return v13;
          }
          LODWORD(v18) = *(_DWORD *)(168LL * (unsigned int)v19[0] + v20);
          Tools = InputGlobalToolHandler::SetActiveTool(
                    *((InputGlobalToolHandler **)this + 33),
                    (const enum InputDialCommon::InputDialMenuGlobalTool *)&v18,
                    1);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 552LL;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v20);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          562,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v8 + 64));
      }
      std::vector<std::shared_ptr<MenuSection>>::_Tidy(v22);
    }
  }
  return 0LL;
}
