/*
 * XREFs of ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18066998C
 * Callers:
 *     ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x180668720 (-OnSelect@CMenuDeskBar@@UEAAJK@Z.c)
 *     ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x180668DF0 (-SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuDeskBar::_PopDown(CMenuDeskBar *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 2LL);
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, 0, 0, 0x96u);
  (*(void (__fastcall **)(CMenuDeskBar *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
    (*(void (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, (char *)this + 136, 0LL);
  (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32, 0LL, 0LL);
  *((_DWORD *)this + 58) &= ~1u;
}
