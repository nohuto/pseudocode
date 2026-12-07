/*
 * XREFs of ?WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemCtfmonProcessInfo::WantsAutomaticRestart(
        CSystemCtfmonProcessInfo *this,
        const struct SystemState *a2)
{
  return (*(__int64 (__fastcall **)(CSystemCtfmonProcessInfo *, const struct SystemState *))(*(_QWORD *)this + 8LL))(
           this,
           a2);
}
