/*
 * XREFs of IPSecGetOperationInfoDetails @ 0x1C025259C
 * Callers:
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C025158C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C0252D3C (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetOperationInfoDetails(int *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  int v4; // r10d
  __int64 result; // rax
  int v6; // r10d
  int v7; // r10d

  *a2 = 0LL;
  *a3 = 0LL;
  v4 = *a1;
  *a4 = 0LL;
  result = *((_QWORD *)a1 + 1);
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        *a3 = result;
        result = *((_QWORD *)a1 + 1) + 48LL;
      }
      *a4 = result;
    }
    else
    {
      *a3 = result;
    }
  }
  else
  {
    *a2 = result;
  }
  return result;
}
