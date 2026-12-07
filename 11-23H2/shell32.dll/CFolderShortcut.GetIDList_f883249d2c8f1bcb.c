/*
 * XREFs of ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetIDList(CFolderShortcut *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 20) + 32LL))(
             *((_QWORD *)this + 20),
             a2);
  }
  *a2 = 0LL;
  return result;
}
