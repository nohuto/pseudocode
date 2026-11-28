/*
 * XREFs of ?IsTestSigningEnabled@@YA_NXZ @ 0x14009931C
 * Callers:
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x140099640 (-ValidateSigning@@YAKPEBGH@Z.c)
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
    return (SystemInformation & 0x200000000LL) != 0;
  return v0;
}
