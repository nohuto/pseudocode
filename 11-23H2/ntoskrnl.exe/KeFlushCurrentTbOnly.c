/*
 * XREFs of KeFlushCurrentTbOnly
 * Callers:
 *     MiAgeWorkingSetTail
 *     MiConvertHiberPhasePages
 *     MiFlushTbList
 *     MiInitNucleus
 *     MiInitSystem
 *     MiZeroBootMappings
 * Callees:
 *     __security_check_cookie
 *     HvlFlushAddressSpaceTb
 *     KiFlushCurrentTbOnly
 *     KiIsFlushEntire
 *     KiPrepareFlushCurrentAffinity
 *     KiPrepareFlushParameters
 *     memset
 */

void __fastcall KeFlushCurrentTbOnly(int a1)
{
  __int64 v2; // r8
  char v3[8]; // [rsp+20h] [rbp-138h] BYREF
  __int64 v4; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v5[272]; // [rsp+30h] [rbp-128h] BYREF

  v4 = 0LL;
  memset(v5, 0, 0x108uLL);
  v3[0] = 0;
  if ( (HvlEnlightenments & 0x800000) != 0 && ((HvlEnlightenments & 2) != 0 || KiIsFlushEntire(a1)) )
  {
    KiPrepareFlushParameters(a1, (unsigned __int64 *)&v4, v3);
    KiPrepareFlushCurrentAffinity((__int64)v5);
    LOBYTE(v2) = v3[0];
    HvlFlushAddressSpaceTb(v4, (__int64)v5, v2);
  }
  else
  {
    KiFlushCurrentTbOnly(a1);
  }
}
