/*
 * XREFs of ?Unadvise@CDisplayNameRemapTransferSource@@UEAAJK@Z @ 0x1803546C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Unadvise(CDisplayNameRemapTransferSource *this, unsigned int a2)
{
  __int64 v4; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
}
