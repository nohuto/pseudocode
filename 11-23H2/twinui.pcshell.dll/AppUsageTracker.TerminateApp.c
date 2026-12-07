/*
 * XREFs of ?TerminateApp@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AppUsageTracker::TerminateApp(
        __int64 a1,
        Windows::Internal::FamilySafety::AppLimits *a2,
        __int64 a3)
{
  unsigned int v4; // esi
  __int64 v6; // rcx

  v4 = a3;
  if ( !Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(a2, (const unsigned __int16 *)a2, a3) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *, _QWORD))(**(_QWORD **)(a1 + 88) + 56LL))(
             *(_QWORD *)(a1 + 88),
             a2,
             v4);
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *))(**(_QWORD **)(a1 + 80)
                                                                                               + 48LL))(
         *(_QWORD *)(a1 + 80),
         a2) )
  {
    v6 = *(_QWORD *)(a1 + 80);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 88);
  }
  return (*(__int64 (__fastcall **)(__int64, Windows::Internal::FamilySafety::AppLimits *, _QWORD))(*(_QWORD *)v6 + 56LL))(
           v6,
           a2,
           v4);
}
