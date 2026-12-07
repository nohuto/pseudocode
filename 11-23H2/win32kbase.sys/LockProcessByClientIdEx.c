/*
 * XREFs of LockProcessByClientIdEx
 * Callers:
 *     _DwmCheckProcessSession
 *     LockProcessByClientId
 * Callees:
 *     <none>
 */

__int64 __fastcall LockProcessByClientIdEx(void *a1, PEPROCESS *a2, _DWORD *a3)
{
  NTSTATUS v5; // edi

  v5 = PsLookupProcessByProcessId(a1, a2);
  if ( v5 >= 0 && a3 )
  {
    *a3 = PsGetProcessSessionId((__int64)*a2);
  }
  return (unsigned int)v5;
}
