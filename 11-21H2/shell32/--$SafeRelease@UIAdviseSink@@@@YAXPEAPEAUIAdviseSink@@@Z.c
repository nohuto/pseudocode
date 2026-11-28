/*
 * XREFs of ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z @ 0x1800BBB1C
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x1800BBA50 (-SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 *     ??1CMVPToken@@AEAA@XZ @ 0x18039A788 (--1CMVPToken@@AEAA@XZ.c)
 *     ?SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18039D100 (-SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z.c)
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
