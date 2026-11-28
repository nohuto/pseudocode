/*
 * XREFs of ?RequestResize@CEditElement@@UEAAJXZ @ 0x180523B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1801CE0CE (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

__int64 __fastcall CEditElement::RequestResize(CEditElement *this, __int64 a2)
{
  char v2; // al
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_QWORD *)this + 7);
  v6 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 176LL))(v4, &v6);
    v2 = v6;
  }
  HWNDFloat::SyncRect((CEditElement *)((char *)this - 320), a2, 1, v2 & 4);
  return 0LL;
}
