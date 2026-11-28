/*
 * XREFs of ??$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z @ 0x18039A2BC
 * Callers:
 *     ??1CAggregateMultipleValues@@AEAA@XZ @ 0x18039A4E0 (--1CAggregateMultipleValues@@AEAA@XZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18039A514 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18039D414 (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IMultipleValues>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
