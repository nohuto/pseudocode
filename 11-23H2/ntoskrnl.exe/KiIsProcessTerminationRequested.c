/*
 * XREFs of KiIsProcessTerminationRequested
 * Callers:
 *     KiSchedulerApc
 *     KiSchedulerApcTerminate
 * Callees:
 *     __security_check_cookie
 */

char __fastcall KiIsProcessTerminationRequested(struct _KTHREAD *a1, _DWORD *a2)
{
  int v2; // eax
  unsigned int v3; // eax
  _DWORD v5[5]; // [rsp+0h] [rbp-2Ch]

  v2 = *(&a1->MiscFlags + 1);
  v5[1] = -1073741523;
  v5[2] = -1073739996;
  v5[3] = -1073739995;
  v3 = v2 & 0xC0000;
  if ( v3 )
  {
    *a2 = v5[(unsigned __int64)v3 >> 18];
    LOBYTE(v3) = 1;
  }
  return v3;
}
