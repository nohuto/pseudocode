/*
 * XREFs of ??$ReleaseInterface@V?$CWeakReference@VCResource@@@@@@YAXAEAPEAV?$CWeakReference@VCResource@@@@@Z
 * Callers:
 *     ??1CExpression@@MEAA@XZ
 *     ??1CScrollAnimation@@UEAA@XZ
 *     ??1InteractionSourceManager@@QEAA@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ReleaseInterface<CWeakReference<CResource>>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
