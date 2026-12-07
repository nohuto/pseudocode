/*
 * XREFs of ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z
 * Callers:
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerToNewGroup(
        __int64 a1,
        struct IAutoplayHandler *a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rbx
  __int64 v5; // r12
  int v9; // esi
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rbx
  __int64 v13; // r15
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  struct DirectUI::Element *v16; // rbx
  int v17; // eax

  v4 = *(_QWORD *)(a1 + 232);
  v5 = a4;
  v9 = 0;
  v10 = StrToID((__int64)off_1804801B0[a4]);
  Descendent = DirectUI::Element::FindDescendent(v4, v10);
  v12 = *(_QWORD *)(a1 + 232);
  v13 = Descendent;
  v14 = StrToID((__int64)off_180480180[v5]);
  v15 = DirectUI::Element::FindDescendent(v12, v14);
  v16 = (struct DirectUI::Element *)v15;
  if ( v13 )
  {
    if ( v15 )
    {
      if ( !a3
        || (v9 = DirectUI::Element::SetContentString(v13, a3), v9 >= 0)
        && (v17 = DirectUI::Element::SetLayoutPos(v13, 1LL), *(_DWORD *)(a1 + 324) = 1, v9 = v17, v17 >= 0) )
      {
        v9 = DirectUI::Element::SetLayoutPos((__int64)v16, 1LL);
        if ( v9 >= 0 )
        {
          return (unsigned int)CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)a1, v16, a2, v5);
        }
      }
    }
  }
  return (unsigned int)v9;
}
