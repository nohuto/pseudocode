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
  char v2[8]; // [rsp+20h] [rbp-138h] BYREF
  LONGLONG v3; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v4[272]; // [rsp+30h] [rbp-128h] BYREF

  v3 = 0LL;
  memset(v4, 0, 0x108uLL);
  v2[0] = 0;
  if ( (HvlEnlightenments & 0x800000) != 0 && ((HvlEnlightenments & 2) != 0 || KiIsFlushEntire(a1)) )
  {
    KiPrepareFlushParameters(a1, (unsigned __int64 *)&v3, v2);
    KiPrepareFlushCurrentAffinity((__int64)v4);
    HvlFlushAddressSpaceTb(v3, (__int64)v4, v2[0]);
  }
  else
  {
    KiFlushCurrentTbOnly(a1);
  }
}
