/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x18008FFFC
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000410C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B45E0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EDB0 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EE08 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

const ITEMIDLIST **__fastcall CPinList::FindPinEntryFromAppId(HDSA *this, const unsigned __int16 *a2, char a3, int *a4)
{
  const ITEMIDLIST **v6; // rsi
  int i; // edi
  const ITEMIDLIST **ItemPtr; // r15
  const ITEMIDLIST *v9; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // r10
  const struct _ITEMIDLIST_RELATIVE *v12; // rbx
  const void *v13; // rbx
  SIZE_T v14; // r12
  void *v15; // rbp
  BOOL v16; // ebx
  __int64 Size; // [rsp+38h] [rbp-60h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-50h] BYREF

  v6 = 0LL;
  if ( *this )
  {
    for ( i = *(_DWORD *)*this - 1; i >= 0; --i )
    {
      ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(*this, i);
      v9 = *ItemPtr;
      if ( *ItemPtr )
      {
        if ( v9->mkid.cb )
        {
          ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v9);
          HiddenID = ILFindFirstHiddenID(ID);
          v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID);
          if ( HiddenID )
          {
            while ( *((_DWORD *)HiddenID + 1) != -1091633123 )
            {
              HiddenID = ILNextHidden(HiddenID, v12);
              if ( !HiddenID )
                goto LABEL_14;
            }
            if ( *((_WORD *)HiddenID + 4) == 2 )
            {
              v13 = (char *)HiddenID + 10;
              v14 = 2 * ualstrlenW((char *)HiddenID + 10) + 2;
              v15 = CoTaskMemAlloc(v14);
              if ( v15 )
              {
                Size = 0LL;
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                }
                memset_0(v15, 0, Size);
                memcpy_0(v15, v13, v14);
                v16 = CompareStringOrdinal((LPCWCH)v15, -1, a2, -1, 1) == 2;
                CoTaskMemFree(v15);
                if ( v16 )
                {
                  if ( a4 )
                    *a4 = i;
                  v6 = ItemPtr;
                }
              }
            }
          }
        }
      }
LABEL_14:
      ;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u);
  if ( !a3 )
  {
    if ( v6 )
    {
      if ( ILFindHiddenIDOn(*v6, 3203334188LL) )
      {
        v6 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v6;
}
