/*
 * XREFs of ?GetDefaultSearchGUID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetDefaultSearchGUID(struct IUnknown *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct _GUID *))this[21].lpVtbl->QueryInterface + 13))(
             this[21].lpVtbl,
             a2);
  }
  return result;
}
