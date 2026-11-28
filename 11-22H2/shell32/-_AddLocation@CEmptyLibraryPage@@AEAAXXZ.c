/*
 * XREFs of ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180536240
 * Callers:
 *     ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805360A0 (-OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FE98 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     LibraryAddLocationWithUI @ 0x180632BC4 (LibraryAddLocationWithUI.c)
 */

void __fastcall CEmptyLibraryPage::_AddLocation(CEmptyLibraryPage *this, const struct _GUID *a2)
{
  IUnknown *v3; // rcx
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(*((struct IUnknown **)this + 27), a2, (void **)&punk) >= 0 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    phwnd = 0LL;
    IUnknown_GetWindow(v3, &phwnd);
    WinSqmSetDWORD(0LL, 6578LL);
    LibraryAddLocationWithUI(phwnd, *((struct IUnknown **)this + 27), punk, 0LL, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
