/*
 * XREFs of ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1802A4DCC
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A628C (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010DC98 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029ED2C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialMenuStateModel::UpdateToolIndexOnRotation(HWND *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  int v5; // r9d
  unsigned __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-58h]
  _OWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 1),
                                this[37],
                                (struct InputDialAppToolsInfo *)v10);
  v5 = 0;
  if ( AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v9);
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v10[0] + 1) - *(_QWORD *)&v10[0]) >> 3);
  v7 = *((_DWORD *)this + 150);
  v8 = v6 - 1;
  if ( v7 + a2 < (int)v6 - 1 )
    v8 = v7 + a2;
  if ( v8 >= 0 )
    v5 = v8;
  *((_DWORD *)this + 150) = v5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xB3u,
    "UpdateToolIndexOnRotation: rotationDelta=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.Activ"
    "eToolIndex.new=%d",
    a2,
    v6,
    v7,
    v5);
  std::vector<InputDialMenuItem>::_Tidy((__int64)v10);
}
