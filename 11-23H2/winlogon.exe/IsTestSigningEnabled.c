/*
 * XREFs of ?IsTestSigningEnabled@@YA_NXZ
 * Callers:
 *     ?ValidateSigning@@YAKPEBGH@Z
 * Callees:
 *     <none>
 */

char IsTestSigningEnabled(void)
{
  char v0; // bl
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  SystemInformation = 8LL;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0 )
  {
    return (SystemInformation & 0x200000000LL) != 0;
  }
  return v0;
}
