/*
 * XREFs of ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18043DA50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043F960 (-QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x180440C38 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::CreateViewObject(CFolderShortcut *this, HWND a2, struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
  if ( !v6 )
    return CFolderShortcut::QueryInterface(this, a3, a4);
  result = CFolderShortcut::_GetFolder((struct IUnknown *)this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**((_QWORD **)this + 20) + 64LL))(
             *((_QWORD *)this + 20),
             a2,
             a3,
             a4);
  return result;
}
