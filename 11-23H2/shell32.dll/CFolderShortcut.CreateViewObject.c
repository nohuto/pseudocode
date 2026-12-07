/*
 * XREFs of ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CFolderShortcut::CreateViewObject(struct IUnknown *this, HWND a2, struct _GUID *a3, void **a4)
{
  void **v8; // r9
  __int64 result; // rax

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &GUID_dc0ac42a_141e_4876_9c43_824829440de0) )
  {
    return CFolderShortcut::QueryInterface(this, a3, v8);
  }
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, HWND, struct _GUID *, void **))this[20].lpVtbl->QueryInterface
            + 8))(
             this[20].lpVtbl,
             a2,
             a3,
             a4);
  }
  return result;
}
