/*
 * XREFs of ?Destroy@CPropertyControlBase@@UEAAJXZ
 * Callers:
 *     ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     _guard_xfg_dispatch_icall_nop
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
