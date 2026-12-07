/*
 * XREFs of ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILFindFirstHiddenID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned __int64 v1; // r8
  unsigned __int16 *v2; // rdx
  __int64 v3; // r9

  v1 = *(unsigned __int16 *)a1;
  v2 = 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v1 - 2);
  if ( (_WORD)v3 )
  {
    if ( v3 + 8 < v1 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *(_WORD *)((char *)a1 + v3) < 8u
        || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF
        || (unsigned int)v3 + *v2 > (unsigned int)v1 )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
