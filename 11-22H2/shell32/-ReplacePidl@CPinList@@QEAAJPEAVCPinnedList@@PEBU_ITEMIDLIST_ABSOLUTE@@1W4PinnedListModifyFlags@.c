/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596F68
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059501C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180026138 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     _CacheAppIDInIDList @ 0x18002629C (_CacheAppIDInIDList.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x18002638C (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180027B8C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A4860 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A48B8 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x1800C8E50 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     DSA_SetItem @ 0x1800CFA34 (DSA_SetItem.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 *     SHRemoveLocalizedName @ 0x1802BA220 (SHRemoveLocalizedName.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x180408728 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180597628 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x180597B0C (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180598E3C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180599450 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x1805998E0 (-_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *a1,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  struct _ITEMIDLIST_RELATIVE **v6; // r15
  int v11; // ebx
  const struct _ITEMIDLIST_RELATIVE **PidlOrAppID; // rax
  CPinList *v13; // rcx
  const struct _ITEMIDLIST_RELATIVE **v14; // rdi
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
    *a6 = 0LL;
  v11 = -2147023728;
  PidlOrAppID = (const struct _ITEMIDLIST_RELATIVE **)CPinList::FindPidlOrAppID(a1, a3, 1, i);
  v14 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( !a6 || (v6 = 0LL, v11 = SHILClone(*PidlOrAppID, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v13, a2, *v14, pszPath);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v15, a2, pszPath, (struct PINENTRY *)v14);
          if ( Tombstone >= 0 )
          {
LABEL_34:
            v11 = CPinList::Save((CPinList *)a1, a2);
            goto LABEL_52;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x900,
            (int)"shell\\shell32\\pinnedlist.cpp",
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
        v18 = CPinList::_PhysicalPositionFromLogicalPosition((CPinList *)a1, (int)a4 - 1);
        v19 = *a1;
        v20 = v18;
        if ( *a1 )
          v21 = *(_DWORD *)v19;
        else
          v21 = (int)v6;
        if ( v20 > v21 )
        {
          v11 = -2147483637;
          goto LABEL_52;
        }
        v22 = i[0];
        if ( i[0] >= v20 )
        {
          if ( i[0] <= v20 )
            goto LABEL_29;
          ItemPtr = DSA_GetItemPtr(v19, v20);
          v25 = DSA_GetItemPtr(*a1, v20 + 1);
          v26 = v22 - v20;
        }
        else
        {
          if ( v19 )
            v23 = *(_DWORD *)v19;
          else
            v23 = (int)v6;
          if ( v20 >= v23 )
          {
            if ( v19 )
              v20 = *(_DWORD *)v19;
            else
              v20 = (int)v6;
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
          v27 = SetPinSourceForPinnedItem(*(_QWORD *)&pitem[0], pitem, (unsigned int)i[0]);
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x937,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v27);
        }
        DSA_SetItem(*a1, v20, pitem);
        goto LABEL_34;
      }
      if ( !ILIsEqual((LPCITEMIDLIST)*v14, a4) )
        CPinList::_GetBackupShortcutToDelete(v28, a2, *v14, pszPath);
      v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
        goto LABEL_52;
      v11 = CacheAppIDInIDList(*(struct _ITEMIDLIST_RELATIVE **)i, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
      {
        v35 = *(struct _ITEMIDLIST_RELATIVE **)i;
        goto LABEL_51;
      }
      if ( ILFindHiddenIDOn((unsigned __int16 *)*v14, -1091633108) )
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
              v33 = ILAppendHiddenID(v33, HiddenID);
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
      *v14 = v33;
      v35 = (struct _ITEMIDLIST_RELATIVE *)v6;
      PINENTRY::UpdateShellLink((PINENTRY *)v14);
      v11 = CPinList::Save((CPinList *)a1, a2);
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
