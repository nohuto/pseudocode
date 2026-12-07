/*
 * XREFs of ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILNextHidden(
        const struct _HIDDENITEMID *a1,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = (unsigned __int16 *)((char *)a1 + 8);
  if ( (const struct _HIDDENITEMID *)((char *)a1 + 8) <= a2 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + *(unsigned __int16 *)a1);
    if ( v4 <= (unsigned __int16 *)a2 )
    {
      v2 = v4;
      if ( v4 == (unsigned __int16 *)a2
        || v4 + 4 > (unsigned __int16 *)a2
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (char *)v4 + *v4 > (char *)a2
        || v4 < v3 )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
