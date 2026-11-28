/*
 * XREFs of ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805B2E34
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1801D6AA0 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x1800324A0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall FOUndo_FileReallyDeleted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
