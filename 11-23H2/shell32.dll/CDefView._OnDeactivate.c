/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?UIActivate@CDefView@@UEAAJI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
            v3,
            28LL,
            0LL,
            *((_QWORD *)this + 91));
        }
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
