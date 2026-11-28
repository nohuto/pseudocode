/*
 * XREFs of ?IsCanceled@CEnumLock@@QEAAHXZ @ 0x18057D168
 * Callers:
 *     ?QueryContinue@CEnumThread@@UEAAJXZ @ 0x18057D8D0 (-QueryContinue@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18057F4AC (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CEnumLock::IsCanceled(CEnumLock *this)
{
  BOOL v2; // ebx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1));
  v2 = *((_DWORD *)this + 6) == 2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
  return v2;
}
