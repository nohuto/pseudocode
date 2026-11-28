/*
 * XREFs of IconOverlayManagerTerminate @ 0x1803270B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 IconOverlayManagerTerminate()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = _InterlockedExchange64(&qword_180828350, 0LL);
  if ( v0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  return result;
}
