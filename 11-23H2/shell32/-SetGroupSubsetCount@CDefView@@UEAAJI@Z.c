/*
 * XREFs of ?SetGroupSubsetCount@CDefView@@UEAAJI@Z @ 0x180374C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetGroupSubsetCount(CDefView *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 168) + 320LL))(*((_QWORD *)this + 168));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 168) + 96LL))(*((_QWORD *)this + 168), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 168) + 72LL))(
    *((_QWORD *)this + 168),
    0x20000000LL,
    0x20000000LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 168) + 328LL))(*((_QWORD *)this + 168));
  return 0LL;
}
