/*
 * XREFs of MmChargeResources
 * Callers:
 *     SmAcquireReleaseCharges
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MmReleaseResourceCharge
 */

__int64 __fastcall MmChargeResources(void **a1, unsigned __int64 a2, char a3, __int64 a4)
{
  void *v4; // r14
  unsigned int v5; // ebx
  unsigned int v9; // edi

  v4 = *a1;
  v5 = 0;
  v9 = 0;
  if ( (a3 & 2) != 0 )
  {
    if ( !(unsigned int)MiChargeResident(*a1, a2, 0LL) )
    {
      return v5;
    }
    v9 = 2;
  }
  if ( (a3 & 1) != 0 && !(unsigned int)MiChargeCommit((__int64)v4, a2, 1uLL, a4) )
  {
    if ( v9 )
    {
      MmReleaseResourceCharge((__int64 *)a1, a2, v9, 0LL);
    }
  }
  else
  {
    return 1;
  }
  return v5;
}
