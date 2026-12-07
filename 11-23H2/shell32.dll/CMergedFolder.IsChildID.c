/*
 * XREFs of ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z
 */

_BOOL8 __fastcall CMergedFolder::IsChildID(CMergedFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  return (unsigned int)CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 48), a2, a3, 0LL) == 0;
}
