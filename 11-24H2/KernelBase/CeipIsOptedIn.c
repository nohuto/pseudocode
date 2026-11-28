/*
 * XREFs of CeipIsOptedIn @ 0x1801217A0
 * Callers:
 *     <none>
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801217D4 (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 CeipIsOptedIn()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)TelpEvaluateWithoutLicenseCheck(&v2) >= 0 )
    LOBYTE(v0) = v2 == 3;
  return v0;
}
