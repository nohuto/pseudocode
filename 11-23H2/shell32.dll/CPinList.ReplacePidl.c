/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z
 *     ?Destruct@PINENTRY@@QEAAXXZ
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_SetItem
 *     ILFindLastID
 *     ILIsEqual
 *     memmove_0
 *     SHRemoveLocalizedName
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *a1,
        struct CPinnedList *a2,
        ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  struct _ITEMIDLIST_RELATIVE **v6; // r15
  int v11; // ebx
  unsigned __int16 **PidlOrAppID; // rax
  CPinList *v13; // rcx
  unsigned __int16 **v14; // rdi
  CPinList *v15; // rcx
  int Tombstone; // eax
  __int128 v17; // xmm1
  int v18; // eax
  struct _DSA *v19; // rcx
  int v20; // edi
  int v21; // eax
  int v22; // r14d
  int v23; // eax
  PVOID ItemPtr; // rbx
  PVOID v25; // rax
  __int64 v26; // r8
  int v27; // eax
  CPinList *v28; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rbx
  unsigned __int16 *v31; // r10
  const struct _ITEMIDLIST_RELATIVE *v32; // r15
  struct _ITEMIDLIST_RELATIVE *v33; // r14
  int v34; // edx
  struct _ITEMIDLIST_RELATIVE *v35; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v6 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v11 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID(a1, a3, 1, i);
  v14 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( !a6 || (v6 = 0LL, v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)*PidlOrAppID, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v13, a2, (ITEMIDLIST *)*v14, pszPath);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v15, a2, pszPath, (LPCITEMIDLIST *)v14);
          if ( Tombstone >= 0 )
          {
LABEL_34:
            v11 = CPinList::Save(a1, a2);
            goto LABEL_52;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2304LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct((PINENTRY *)v14);
        DSA_DeleteItem(*a1, i[0]);
        goto LABEL_34;
      }
      if ( (unsigned __int64)a4 < 0x10000 )
      {
        v17 = *((_OWORD *)v14 + 1);
        pitem[0] = *(_OWORD *)v14;
        pitem[1] = v17;
        v18 = CPinList::_PhysicalPositionFromLogicalPosition(a1, (int)a4 - 1);
        v19 = *a1;
        v20 = v18;
        if ( *a1 )
        {
          v21 = *(_DWORD *)v19;
        }
        else
        {
          v21 = (int)v6;
        }
        if ( v20 > v21 )
        {
          v11 = -2147483637;
          goto LABEL_52;
        }
        v22 = i[0];
        if ( i[0] >= v20 )
        {
          if ( i[0] <= v20 )
          {
            goto LABEL_29;
          }
          ItemPtr = DSA_GetItemPtr(v19, v20);
          v25 = DSA_GetItemPtr(*a1, v20 + 1);
          v26 = v22 - v20;
        }
        else
        {
          if ( v19 )
          {
            v23 = *(_DWORD *)v19;
          }
          else
          {
            v23 = (int)v6;
          }
          if ( v20 >= v23 )
          {
            if ( v19 )
            {
              v20 = *(_DWORD *)v19;
            }
            else
            {
              v20 = (int)v6;
            }
          }
          --v20;
          ItemPtr = DSA_GetItemPtr(v19, i[0] + 1);
          v25 = DSA_GetItemPtr(*a1, v22);
          v26 = v20 - v22;
        }
        memmove_0(v25, ItemPtr, 32 * v26);
LABEL_29:
        if ( (int)GetPinSourceForPinnedItem((const struct _ITEMIDLIST_ABSOLUTE *)a3, (enum TaskbarPinningSource *)i) >= 0
          && i[0] != -1 )
        {
          v27 = SetPinSourceForPinnedItem(*(ITEMIDLIST **)&pitem[0], (struct _ITEMIDLIST_RELATIVE **)pitem, i[0]);
          if ( v27 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2359LL,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v27);
          }
        }
        DSA_SetItem(*a1, v20, pitem);
        goto LABEL_34;
      }
      if ( !ILIsEqual((LPCITEMIDLIST)*v14, a4) )
      {
        CPinList::_GetBackupShortcutToDelete(v28, a2, (ITEMIDLIST *)*v14, pszPath);
      }
      v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
      {
        goto LABEL_52;
      }
      v11 = CacheAppIDInIDList(*(struct _ITEMIDLIST_RELATIVE **)i, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
      {
        v35 = *(struct _ITEMIDLIST_RELATIVE **)i;
        goto LABEL_51;
      }
      if ( ILFindHiddenIDOn(*v14, -1091633108) )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*v14);
        HiddenID = ILFindFirstHiddenID(ID);
        v32 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v31 + *v31);
        if ( HiddenID )
        {
          v33 = *(struct _ITEMIDLIST_RELATIVE **)i;
          do
          {
            v34 = *((_DWORD *)HiddenID + 1);
            if ( v34 != -1091633108 && !ILFindHiddenIDOn((unsigned __int16 *)v33, v34) )
            {
              v33 = ILAppendHiddenID(v33, HiddenID);
            }
            HiddenID = ILNextHidden(HiddenID, v32);
          }
          while ( HiddenID );
          v6 = 0LL;
          goto LABEL_49;
        }
        v6 = 0LL;
      }
      v33 = *(struct _ITEMIDLIST_RELATIVE **)i;
LABEL_49:
      CoTaskMemFree(*v14);
      *v14 = (unsigned __int16 *)v33;
      v35 = (struct _ITEMIDLIST_RELATIVE *)v6;
      PINENTRY::UpdateShellLink((PINENTRY *)v14);
      v11 = CPinList::Save(a1, a2);
LABEL_51:
      CoTaskMemFree(v35);
LABEL_52:
      if ( (_WORD)v6 != pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  return (unsigned int)v11;
}
