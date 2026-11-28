/*
 * XREFs of IconOverlayManagerTerminate @ 0x1803268C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 IconOverlayManagerTerminate()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = _InterlockedExchange64(&qword_180828360, 0LL);
  if ( v0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  return result;
}
