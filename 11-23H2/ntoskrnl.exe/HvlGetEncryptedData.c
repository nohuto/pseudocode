/*
 * XREFs of HvlGetEncryptedData
 * Callers:
 *     <none>
 * Callees:
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlpGetEncryptedDataFromSecureKernel
 */

__int64 __fastcall HvlGetEncryptedData(__int64 a1, char *a2, unsigned int a3, _DWORD *a4, void *a5)
{
  if ( !a3 || (a3 & 0xFFF) != 0 )
  {
    return 3221225485LL;
  }
  if ( VslVsmEnabled )
  {
    return HvlpGetEncryptedDataFromSecureKernel(a1, a2, a3, a5, a4);
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    return HvlpGetEncryptedDataFromHypervisor(a1, a2, a3, (__int64 *)a5, a4);
  }
  *a4 = 0;
  return 3221226021LL;
}
