/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800BA2D0
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800A9A10 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B9A5C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B9FAC (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx

  if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 )
  {
    v2 = *((_QWORD *)this + 77);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 91) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 77));
        v3 = *((_QWORD *)this + 113);
        if ( v3 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
            v3,
            28LL,
            0LL,
            *((_QWORD *)this + 91));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 91));
        DestroyMenu(*((HMENU *)this + 91));
        *((_QWORD *)this + 91) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
  }
  *((_DWORD *)this + 180) = 0;
  return 1LL;
}
