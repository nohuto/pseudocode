/*
 * XREFs of ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x1805BB2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x1805BC51C (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::OnSelect(CMenuDeskBar *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a2 <= 1 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
    v5 = *((_QWORD *)this + 5);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, a2);
  }
  else if ( a2 == 2 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
  }
  else if ( a2 <= 5 )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
  }
  return 0LL;
}
