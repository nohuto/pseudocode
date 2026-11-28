/*
 * XREFs of CeipIsOptedIn @ 0x18012B8B0
 * Callers:
 *     <none>
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801675A8 (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 CeipIsOptedIn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = TelpEvaluateWithoutLicenseCheck(&v3);
  v1 = 0;
  if ( v0 >= 0 )
    LOBYTE(v1) = v3 == 3;
  return v1;
}
