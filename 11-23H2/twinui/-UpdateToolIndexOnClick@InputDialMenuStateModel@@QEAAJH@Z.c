/*
 * XREFs of ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802A474C
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A56F4 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010D618 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029E7BC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::UpdateToolIndexOnClick(HWND *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  unsigned __int64 v5; // rax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-58h]
  _OWORD v9[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 1),
                                this[37],
                                (struct InputDialAppToolsInfo *)v9);
  if ( AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB9,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v8);
  v5 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v9[0] + 1) - *(_QWORD *)&v9[0]) >> 3);
  v6 = *((_DWORD *)this + 150);
  if ( a2 < (int)v5 )
  {
    *((_DWORD *)this + 150) = a2;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0xC6u,
      "UpdateToolIndexOnClick: index=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.ActiveToolIndex.new=%d",
      a2,
      v5,
      v6,
      a2);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v9);
    return 2147942487LL;
  }
}
