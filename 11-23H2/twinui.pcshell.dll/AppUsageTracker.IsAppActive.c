/*
 * XREFs of ?IsAppActive@AppUsageTracker@@UEAA_NPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall AppUsageTracker::IsAppActive(
        AppUsageTracker *this,
        Windows::Internal::FamilySafety::AppLimits *a2,
        __int64 a3)
{
  char v5; // bl

  v5 = 0;
  if ( !Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(a2, (const unsigned __int16 *)a2, a3) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *))(**((_QWORD **)this + 11)
                                                                                           + 48LL))(
             *((_QWORD *)this + 11),
             a2);
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *))(**((_QWORD **)this + 10)
                                                                                               + 48LL))(
         *((_QWORD *)this + 10),
         a2)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *))(**((_QWORD **)this + 11)
                                                                                               + 48LL))(
         *((_QWORD *)this + 11),
         a2) )
  {
    return 1;
  }
  return v5;
}
