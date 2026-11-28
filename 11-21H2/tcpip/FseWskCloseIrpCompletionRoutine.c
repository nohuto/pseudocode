/*
 * XREFs of FseWskCloseIrpCompletionRoutine @ 0x1C01C6EB0
 * Callers:
 *     <none>
 * Callees:
 *     OnCloseSocketComplete @ 0x1C01C8B40 (OnCloseSocketComplete.c)
 */

__int64 __fastcall FseWskCloseIrpCompletionRoutine(__int64 a1, __int64 a2, void *a3)
{
  OnCloseSocketComplete(a3);
  return 3221225494LL;
}
