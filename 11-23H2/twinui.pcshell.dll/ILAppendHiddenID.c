/*
 * XREFs of ?ILAppendHiddenID@@YAPEFAU_ITEMIDLIST@@PEFAU1@PEFBU_HIDDENITEMID@@@Z
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?ILAppendHiddenStringW@@YAPEFAU_ITEMIDLIST@@PEFAU1@W4IDLHID@@PEBG@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST@@PEFBU_HIDDENITEMID@@PEAPEFAU1@@Z
 *     __security_check_cookie
 */

struct _ITEMIDLIST *__fastcall ILAppendHiddenID(LPITEMIDLIST pidl, const struct _HIDDENITEMID *a2)
{
  ITEMIDLIST *v2; // rbx
  struct _ITEMIDLIST *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = pidl;
  v2 = pidl;
  if ( pidl && pidl->mkid.cb )
  {
    ILCloneWithHiddenID(pidl, a2, &v4);
    ILFree(v2);
    return v4;
  }
  return v2;
}
