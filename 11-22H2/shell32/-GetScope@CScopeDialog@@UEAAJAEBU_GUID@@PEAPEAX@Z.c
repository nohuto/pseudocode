/*
 * XREFs of ?GetScope@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028BF40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::GetScope(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 19)
    && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18), &v8) >= 0
    && v8 )
  {
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
             *((_QWORD *)this + 19),
             a2,
             a3);
  }
  return v6;
}
