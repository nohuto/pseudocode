/*
 * XREFs of PspEnsureGuiThreadAndBatchFlush
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     PsConvertToGuiThread
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspEnsureGuiThreadAndBatchFlush(struct _KTHREAD *a1)
{
  int v3; // [rsp+20h] [rbp-18h]

  if ( (*((_DWORD *)&a1->0 + 1) & 0x200080) == 0 && (int)PsConvertToGuiThread() < 0 )
  {
    return 3221225473LL;
  }
  if ( *((_DWORD *)a1->Teb + 1488) )
  {
    v3 = *((_DWORD *)a1->Teb + 1488);
    PsInvokeWin32Callout(7, 0LL, 0, 0LL, v3);
  }
  return 0LL;
}
