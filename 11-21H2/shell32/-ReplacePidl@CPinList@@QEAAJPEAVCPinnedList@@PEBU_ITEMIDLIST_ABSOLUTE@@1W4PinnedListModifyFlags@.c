/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804FE898
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000410C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180031370 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1800314EC (_CacheAppIDInIDList.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1800316C4 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EDB0 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EE08 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     GetPinSourceForPinnedItem @ 0x1800D13EC (GetPinSourceForPinnedItem.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     DSA_SetItem @ 0x1800D6BF0 (DSA_SetItem.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     SHRemoveLocalizedName @ 0x180276B10 (SHRemoveLocalizedName.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x1803867D8 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804FF2D8 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x1804FF7A0 (SetPinSourceForPinnedItem.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180500B9C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180501138 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x180501498 (-_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *a1,
        struct CPinnedList *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r15
  int v11; // edi
  CPinList *v12; // rcx
  const struct _ITEMIDLIST_RELATIVE **PidlOrAppID; // rbx
  CPinList *v14; // rcx
  int Tombstone; // eax
  __int128 v16; // xmm1
  int v17; // esi
  int v18; // eax
  int v19; // edi
  struct _DSA *v20; // rcx
  int v21; // eax
  PVOID ItemPtr; // rbx
  PVOID v23; // rax
  __int64 v24; // r8
  int v25; // eax
  CPinList *v26; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rsi
  unsigned __int16 *v29; // r10
  const struct _ITEMIDLIST_RELATIVE *v30; // r13
  ITEMIDLIST *v31; // rdi
  int v32; // edx
  ITEMIDLIST *v33; // rsi
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  LODWORD(v6) = (_DWORD)a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID(a1, a3, 1, i);
  if ( PidlOrAppID )
  {
    v11 = 0;
    if ( !a6 || (LODWORD(v6) = 0, v11 = SHILClone(*PidlOrAppID, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v12, a2, *PidlOrAppID, pszPath);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
          1u);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v14, a2, pszPath, (struct PINENTRY *)PidlOrAppID);
          if ( Tombstone >= 0 )
          {
LABEL_35:
            v11 = CPinList::Save((CPinList *)a1, a2);
            goto LABEL_52;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8DD,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct((PINENTRY *)PidlOrAppID);
        DSA_DeleteItem(*a1, i[0]);
        goto LABEL_35;
      }
      if ( (unsigned __int64)a4 >= 0x10000 )
      {
        if ( !ILIsEqual((LPCITEMIDLIST)*PidlOrAppID, a4) )
          CPinList::_GetBackupShortcutToDelete(v26, a2, *PidlOrAppID, pszPath);
        v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, (struct _ITEMIDLIST_RELATIVE **)i);
        if ( v11 >= 0 )
        {
          v11 = CacheAppIDInIDList(*(const ITEMIDLIST **)i, i);
          if ( v11 < 0 )
          {
            v33 = *(ITEMIDLIST **)i;
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
              1u);
            v6 = *PidlOrAppID;
            if ( ILFindHiddenIDOn((unsigned __int16 *)*PidlOrAppID, -1091633108)
              && (ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)v6),
                  HiddenID = ILFindFirstHiddenID(ID),
                  v30 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v29 + *v29),
                  HiddenID) )
            {
              v31 = *(ITEMIDLIST **)i;
              do
              {
                v32 = *((_DWORD *)HiddenID + 1);
                if ( v32 != -1091633108 && !ILFindHiddenIDOn(&v31->mkid.cb, v32) )
                  v31 = (ITEMIDLIST *)ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)v31, HiddenID);
                HiddenID = ILNextHidden(HiddenID, v30);
              }
              while ( HiddenID );
              v6 = *PidlOrAppID;
            }
            else
            {
              v31 = *(ITEMIDLIST **)i;
            }
            CoTaskMemFree(v6);
            LOWORD(v6) = 0;
            *PidlOrAppID = (const struct _ITEMIDLIST_RELATIVE *)v31;
            v33 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)PidlOrAppID);
            v11 = CPinList::Save((CPinList *)a1, a2);
          }
          CoTaskMemFree(v33);
        }
        goto LABEL_52;
      }
      v16 = *((_OWORD *)PidlOrAppID + 1);
      pitem[0] = *(_OWORD *)PidlOrAppID;
      pitem[1] = v16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      v17 = CPinList::_PhysicalPositionFromLogicalPosition((CPinList *)a1, (int)a4 - 1);
      if ( *a1 )
        v18 = *(_DWORD *)*a1;
      else
        v18 = (int)v6;
      if ( v17 > v18 )
        v11 = -2147483637;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      if ( v11 < 0 )
      {
LABEL_52:
        if ( (_WORD)v6 != pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return (unsigned int)v11;
      }
      v19 = i[0];
      if ( i[0] >= v17 )
      {
        if ( i[0] <= v17 )
          goto LABEL_30;
        ItemPtr = DSA_GetItemPtr(*a1, v17);
        v23 = DSA_GetItemPtr(*a1, v17 + 1);
        v24 = v19 - v17;
      }
      else
      {
        v20 = *a1;
        if ( *a1 )
          v21 = *(_DWORD *)v20;
        else
          v21 = (int)v6;
        if ( v17 >= v21 )
        {
          if ( v20 )
            v17 = *(_DWORD *)v20;
          else
            v17 = (int)v6;
        }
        --v17;
        ItemPtr = DSA_GetItemPtr(v20, i[0] + 1);
        v23 = DSA_GetItemPtr(*a1, v19);
        v24 = v17 - v19;
      }
      memmove_0(v23, ItemPtr, 32 * v24);
LABEL_30:
      if ( (int)GetPinSourceForPinnedItem((const ITEMIDLIST *)a3, i) >= 0 && i[0] != 6 )
      {
        v25 = SetPinSourceForPinnedItem(*(_QWORD *)&pitem[0], pitem, (unsigned int)i[0]);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x91E,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v25);
      }
      DSA_SetItem(*a1, v17, pitem);
      goto LABEL_35;
    }
  }
  return (unsigned int)v11;
}
