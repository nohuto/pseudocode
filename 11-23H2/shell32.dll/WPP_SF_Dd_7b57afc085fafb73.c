/*
 * XREFs of WPP_SF_Dd
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)&v5, 4LL, va, 4LL, 0LL);
}
