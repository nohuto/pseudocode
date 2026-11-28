/*
 * XREFs of ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x180668720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18066998C (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::OnSelect(CMenuDeskBar *this, __int64 a2)
{
  unsigned int v2; // edi
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = a2;
  if ( (unsigned int)a2 < 2 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
    v6 = *((_QWORD *)this + 5);
    if ( v6 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, v2);
  }
  else
  {
    switch ( (_DWORD)a2 )
    {
      case 2:
        CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
        return 0LL;
      case 3:
      case 4:
        v4 = (__int64 *)*((_QWORD *)this + 5);
        if ( !v4 )
          return 0LL;
        v5 = *v4;
        goto LABEL_8;
      case 5:
        v4 = (__int64 *)*((_QWORD *)this + 5);
        if ( v4 )
        {
          v5 = *v4;
          a2 = 5LL;
LABEL_8:
          (*(void (__fastcall **)(__int64 *, __int64))(v5 + 72))(v4, a2);
        }
        break;
    }
  }
  return 0LL;
}
