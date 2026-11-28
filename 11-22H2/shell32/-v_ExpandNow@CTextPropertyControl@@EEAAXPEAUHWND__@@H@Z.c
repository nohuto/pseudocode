/*
 * XREFs of ?v_ExpandNow@CTextPropertyControl@@EEAAXPEAUHWND__@@H@Z @ 0x1803E7480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CTextPropertyControl::v_ExpandNow(CTextPropertyControl *this, HWND a2, int a3)
{
  __int64 v3; // rcx

  if ( !*((_DWORD *)this + 88) && *((_DWORD *)this + 89) && *((_DWORD *)this + 90) != a3 )
  {
    *((_DWORD *)this + 90) = a3;
    v3 = *((_QWORD *)this + 10);
    if ( v3 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v3 + 56LL))(v3, a2);
  }
}
