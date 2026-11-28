/*
 * XREFs of ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x1805C93C8
 * Callers:
 *     ?_OnCommand@CBaseBar@@MEAA_JI_K_J@Z @ 0x1805C95C0 (-_OnCommand@CBaseBar@@MEAA_JI_K_J@Z.c)
 *     ?_OnNotify@CBaseBar@@MEAA_JI_K_J@Z @ 0x1805C9640 (-_OnNotify@CBaseBar@@MEAA_JI_K_J@Z.c)
 *     ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805C97E0 (-v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseBar::_CheckForwardWinEvent(
        CBaseBar *this,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        __int64 *a5)
{
  _QWORD *v9; // rdx
  __int64 v10; // rcx

  *a5 = 0LL;
  if ( a2 > 0x7B )
  {
    if ( a2 == 273 )
    {
      v9 = a4;
      goto LABEL_15;
    }
    if ( a2 != 279 && a2 != 288 && a2 != 785 )
      return 0LL;
  }
  else if ( a2 != 123 && a2 != 21 && a2 != 26 )
  {
    if ( a2 <= 0x2A )
      return 0LL;
    if ( a2 > 0x2C )
    {
      if ( a2 != 78 )
        return 0LL;
      v9 = (_QWORD *)*a4;
      goto LABEL_15;
    }
  }
  v9 = (_QWORD *)*((_QWORD *)this + 11);
LABEL_15:
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 10);
    if ( v10 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *, __int64 *))(**((_QWORD **)this + 10) + 24LL))(
          *((_QWORD *)this + 10),
          *((_QWORD *)this + 6),
          a2,
          a3,
          a4,
          a5);
        return 1LL;
      }
    }
  }
  return 0LL;
}
