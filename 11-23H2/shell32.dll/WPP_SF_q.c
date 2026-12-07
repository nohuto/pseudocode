/*
 * XREFs of WPP_SF_q
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z
 *     ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)&v5, 8LL, 0LL);
}
