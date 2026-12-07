/*
 * XREFs of ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SetPidlAndArgs@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z
 * Callees:
 *     Pidl_Set
 */

__int64 __fastcall CShellUrl::_SetPidl(CShellUrl *this, const ITEMIDLIST *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 48);
  Pidl_Set((volatile __int64 *)this + 6, a2);
  return *v2 == 0LL ? 0x80004005 : 0;
}
