/*
 * XREFs of ?RequestResize@CEditElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
