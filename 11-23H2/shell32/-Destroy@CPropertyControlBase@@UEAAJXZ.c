/*
 * XREFs of ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x18006CD40
 * Callers:
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x180169420 (-Destroy@CPropertyControlBase@@W7EAAJXZ.c)
 *     ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ @ 0x1803E33E0 (-Destroy@CHyperlinkPropertyControl@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18050C41C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::Destroy(CPropertyControlBase *this)
{
  CPropertyControlBase *v3; // rbx
  HWND v4; // rcx

  if ( *((_QWORD *)this + 6) )
  {
    v3 = (CPropertyControlBase *)((char *)this - 64);
    *((_DWORD *)this + 9) = 1;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 8) + 64LL))((char *)this - 64);
    CPropertyControlBase::_SetDesiredState(v3, 0, 31);
    (*(void (__fastcall **)(CPropertyControlBase *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    v4 = (HWND)*((_QWORD *)this + 6);
    if ( v4 )
    {
      *((_QWORD *)this + 6) = 0LL;
      DestroyWindow(v4);
    }
  }
  return 0LL;
}
