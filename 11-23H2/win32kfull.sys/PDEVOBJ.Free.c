/*
 * XREFs of ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 * Callers:
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAVPDEVOBJ@@I@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall PDEVOBJ::Free(PDEVOBJ *this, void *a2, __int64 a3)
{
  (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)this + 3000LL))(a2, a3);
}
