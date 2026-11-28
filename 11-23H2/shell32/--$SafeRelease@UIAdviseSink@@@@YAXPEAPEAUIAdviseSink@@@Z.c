/*
 * XREFs of ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z @ 0x1800E2518
 * Callers:
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x180068D00 (-SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     ??1CMVPToken@@AEAA@XZ @ 0x18041B1E0 (--1CMVPToken@@AEAA@XZ.c)
 *     ?SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18041DBE0 (-SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IAdviseSink>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
