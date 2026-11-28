/*
 * XREFs of ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x18043C0E4
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18043B928 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180076A10 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1803D06D0 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CFolderMenu::_GetRightSideAndTotalCommand(
        IUnknown **this,
        struct IEnumIDList *a2,
        struct IShellFolder *a3,
        struct IShellItemArray *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  unsigned int v11; // edi
  __int64 result; // rax
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  v11 = 0;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *))a2->lpVtbl->Next)(a2, 1LL, &pv) )
  {
    if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))a3->lpVtbl->BindToObject)(
           a3,
           pv,
           0LL,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           &punk) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, struct _GUID *))punk->lpVtbl[2].QueryInterface)(punk, &v16) >= 0
        && (unsigned int)IsRightSideCommand(&v16) )
      {
        IUnknown_SetSite(punk, this[1]);
        IUnknown_SetSelection(punk, a4);
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, _BYTE *))punk->lpVtbl[2].AddRef)(
          punk,
          a4,
          0LL,
          v15);
        IUnknown_SetSite(punk, 0LL);
        if ( (v15[0] & 2) == 0 )
          ++v6;
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v11;
    CoTaskMemFree(pv);
  }
  ((void (__fastcall *)(struct IEnumIDList *))a2->lpVtbl->Reset)(a2);
  result = 0LL;
  *a5 = v6;
  *a6 = v11;
  return result;
}
