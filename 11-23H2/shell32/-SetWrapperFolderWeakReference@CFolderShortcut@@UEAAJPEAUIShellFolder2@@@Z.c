/*
 * XREFs of ?SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z @ 0x1804C6900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CABC8 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::SetWrapperFolderWeakReference(struct IUnknown *this, struct IShellFolder2 *a2)
{
  int Folder; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  Folder = CFolderShortcut::_GetFolder(this - 12, 0);
  if ( Folder >= 0 )
  {
    Folder = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))this[8].lpVtbl->QueryInterface)(
               this[8].lpVtbl,
               &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
               &v6);
    if ( Folder >= 0 )
    {
      Folder = (*(__int64 (__fastcall **)(__int64, struct IShellFolder2 *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)Folder;
}
