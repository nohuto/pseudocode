/*
 * XREFs of BLInitializeEx @ 0x1C00BD21C
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BLInitializeEx(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( byte_1C02152D0 )
  {
    return (unsigned int)-1073740528;
  }
  else if ( *(_BYTE *)a1 == 1 )
  {
    xmmword_1C02152C0 = 0LL;
    if ( !*(_BYTE *)(a1 + 1) || (qword_1C02152B8 = (PVOID)ExAllocatePool2(64LL, 40960LL, 1819566402LL)) != 0LL )
    {
      IppBatchingLibContext = *(_OWORD *)a1;
      dword_1C02152B0 = *(_DWORD *)(a1 + 16);
      ExInitializeNPagedLookasideList(
        &stru_1C02152E0,
        0LL,
        0LL,
        0x200u,
        (unsigned int)(24 * (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)IppBatchingLibContext, 8)) + 1)),
        0x6C746142u,
        0);
      byte_1C02152D0 = 1;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
