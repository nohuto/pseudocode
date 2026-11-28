/*
 * XREFs of ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A52B4
 * Callers:
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6120 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63D4 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6934 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029ED2C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A2BC8 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x1802A49FC (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x1802A51BC (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allo.c)
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A6BE8 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_EnsureMenuPopulated(InputDialMenuStateModel *this)
{
  int CurrentMenuItems; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v9; // [rsp+58h] [rbp+10h] BYREF

  InputDialMenuStateModel::UpdateActiveApp(this);
  *(_OWORD *)v6 = 0LL;
  v7 = 0LL;
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, v6);
  v3 = CurrentMenuItems;
  if ( CurrentMenuItems >= 0 )
  {
    if ( *((_BYTE *)this + 336) )
    {
      CurrentMenuItems = InputDialMenuStateModel::_DoesMenuNeedsRefreshing((__int64)this, v6, &v9);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 651LL;
        goto LABEL_6;
      }
      if ( v9 )
      {
        CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, v6);
        v3 = CurrentMenuItems;
        if ( CurrentMenuItems < 0 )
        {
          v4 = 654LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, v6);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 645LL;
        goto LABEL_6;
      }
      *((_BYTE *)this + 336) = 1;
    }
    v3 = 0;
    goto LABEL_9;
  }
  v4 = 641LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)CurrentMenuItems);
LABEL_9:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v6);
  return v3;
}
