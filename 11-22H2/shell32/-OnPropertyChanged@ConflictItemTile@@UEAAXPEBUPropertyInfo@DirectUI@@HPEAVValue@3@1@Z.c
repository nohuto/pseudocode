/*
 * XREFs of ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803F9E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1803F7764 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1803FBA38 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 */

void __fastcall ConflictItemTile::OnPropertyChanged(
        ConflictItemTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const unsigned __int16 *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::DescriptionProp) )
  {
    v10 = StrToID(L"idTileAction");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    v12 = ConflictItemTile::SetAccessibleText(this);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x75D,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v12);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::TileTypeProp) )
  {
    v13 = DirectUI::Value::GetInt(a5) - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( !v16 || (unsigned int)(v16 - 1) <= 1 )
            v9 = L"CustomCommandIcon";
        }
        else
        {
          v9 = L"DecideForEachTileIcon";
        }
      }
      else
      {
        v9 = L"SkipTileIcon";
      }
    }
    else
    {
      v9 = L"KeepSourceTileIcon";
    }
    v17 = StrToID(L"idTileIcon");
    v18 = DirectUI::Element::FindDescendent(this, v17);
    DirectUI::Element::SetClass(v18, v9);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
