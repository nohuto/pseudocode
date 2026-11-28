/*
 * XREFs of ?SetSite@CWrapOldCallback@@UEAAJPEAUIUnknown@@@Z @ 0x180386C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrapOldCallback::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  ((void (__fastcall *)(char *, __int64, _QWORD, struct IUnknown *))(*(this - 5))[3].lpVtbl)(
    (char *)this - 40,
    39LL,
    0LL,
    a2);
  return 0LL;
}
