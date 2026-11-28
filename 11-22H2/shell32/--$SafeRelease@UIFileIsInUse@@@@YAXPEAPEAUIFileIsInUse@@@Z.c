/*
 * XREFs of ??$SafeRelease@UIFileIsInUse@@@@YAXPEAPEAUIFileIsInUse@@@Z @ 0x1804E4294
 * Callers:
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1804E4960 (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1804EB0D4 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IFileIsInUse>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
