/*
 * XREFs of ??$DPA_ReleaseCB@UIFilterCondition@@@@YAHPEAUIFilterCondition@@PEAX@Z @ 0x18031E2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IFilterCondition>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
