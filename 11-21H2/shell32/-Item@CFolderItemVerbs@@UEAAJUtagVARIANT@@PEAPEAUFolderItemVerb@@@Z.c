/*
 * XREFs of ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x1805AFB00
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x1805AEFBC (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B4FD0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Item(CFolderItemVerbs *this, struct tagVARIANT *a2, struct IUnknown **a3)
{
  VARTYPE vt; // ax
  unsigned int v7; // ebx
  LONGLONG llVal; // rcx
  IRecordInfo *v9; // xmm1_8
  LONG lVal; // ebp
  UINT MenuItemID; // eax

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !*((_DWORD *)this + 4) )
  {
    vt = a2->vt;
    v7 = 0;
    if ( a2->vt == 16396 )
    {
      llVal = a2->llVal;
      vt = 16396;
      if ( llVal )
      {
        v9 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a2->vt = *(_OWORD *)llVal;
        a2->pRecInfo = v9;
        vt = a2->vt;
      }
    }
    if ( vt == 2 )
    {
      a2->lVal = a2->iVal;
    }
    else if ( vt != 3 )
    {
      v7 = -2147467263;
LABEL_14:
      if ( *a3 && *((_DWORD *)this + 4) )
      {
        return (unsigned int)MakeSafeForScripting(a3);
      }
      else if ( v7 != -2147467263 )
      {
        return 0;
      }
      return v7;
    }
    lVal = a2->lVal;
    if ( lVal >= 0 && lVal <= GetMenuItemCount(*((HMENU *)this + 11)) )
    {
      MenuItemID = GetMenuItemID(*((HMENU *)this + 11), lVal);
      CFolderItemVerb_Create(this, MenuItemID, (struct FolderItemVerb **)a3);
    }
    goto LABEL_14;
  }
  return (unsigned int)-2147024891;
}
