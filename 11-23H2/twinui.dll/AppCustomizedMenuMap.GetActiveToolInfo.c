/*
 * XREFs of ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ
 * Callees:
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::GetActiveToolInfo(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        struct InputDialToolInfo *a4,
        bool *a5)
{
  int AggregateMenuItemsForView; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  int v12[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  *a5 = 0;
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                this,
                                a2,
                                (struct InputDialAppToolsInfo *)v12);
  v8 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    *a3 = DWORD2(v13);
    *a5 = BYTE12(v13);
    v9 = *(_QWORD *)v12;
    *(_DWORD *)a4 = *(_DWORD *)(168LL * *a3 + *(_QWORD *)v12);
    v10 = (_QWORD *)(168LL * *a3 + v9 + 40);
    if ( (_QWORD *)((char *)a4 + 40) != v10 )
    {
      std::wstring::assign((_QWORD *)a4 + 5, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      947LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64 *)v12);
  return v8;
}
