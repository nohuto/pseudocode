/*
 * XREFs of ?GetFrameOptions@CFolderShortcut@@UEAAJKPEAK@Z @ 0x18043E670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x180440C38 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetFrameOptions(struct IUnknown *this, unsigned int a2, unsigned int *a3)
{
  int Folder; // eax
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  Folder = CFolderShortcut::_GetFolder(this - 9, 0);
  *a3 = 0;
  v7 = Folder;
  if ( Folder >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))this[11].lpVtbl->QueryInterface)(
           this[11].lpVtbl,
           &GUID_10df43c8_1dbe_11d3_8b34_006097df5bd4,
           &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
