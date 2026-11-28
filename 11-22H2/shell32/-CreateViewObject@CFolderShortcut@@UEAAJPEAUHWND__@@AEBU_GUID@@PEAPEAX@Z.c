/*
 * XREFs of ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C45D0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CA400 (-QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CA758 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::CreateViewObject(CFolderShortcut *this, HWND a2, struct _GUID *a3, void **a4)
{
  void **v8; // r9
  __int64 result; // rax

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &GUID_dc0ac42a_141e_4876_9c43_824829440de0) )
    return CFolderShortcut::QueryInterface(this, a3, v8);
  result = CFolderShortcut::_GetFolder((struct IUnknown *)this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**((_QWORD **)this + 20) + 64LL))(
             *((_QWORD *)this + 20),
             a2,
             a3,
             a4);
  return result;
}
