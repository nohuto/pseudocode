/*
 * XREFs of _guard_xfg_dispatch_icall_nop
 * Callers:
 *     _tlgEnableCallback
 *     CloseHandle
 *     CreateFileInternal
 *     SmpApiCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
