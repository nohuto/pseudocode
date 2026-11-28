/*
 * XREFs of ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18003F86C
 * Callers:
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007606C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x18003F8E0 (RtlAreLongPathsEnabled.c)
 */

char __fastcall AreOptionsValidAndOptInLongPathAwareProcess(enum PATHCCH_OPTIONS *a1)
{
  int v1; // edx
  unsigned __int32 v3; // r8d
  BOOLEAN v4; // al
  int v5; // ecx
  enum PATHCCH_OPTIONS v6; // ecx

  v1 = *a1;
  if ( (*a1 & 1) != 0 )
  {
    v3 = *a1 & 6;
    if ( v3 && ((v3 - 1LL) & v3) != 0 )
      return 0;
  }
  else
  {
    v3 = *a1 & 6;
  }
  if ( v3 && (*a1 & 1) == 0 || (v1 & 0x11) != 0 && (((v1 & 0x11) - 1LL) & v1 & 0x11) != 0 )
    return 0;
  if ( (v1 & 7) == 1 )
  {
    v4 = RtlAreLongPathsEnabled();
    v5 = *a1;
    if ( v4 )
      v6 = v5 | 2;
    else
      v6 = v5 | 4;
    *a1 = v6;
  }
  return 1;
}
