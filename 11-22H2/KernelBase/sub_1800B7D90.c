/*
 * XREFs of sub_1800B7D90 @ 0x1800B7D90
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     sub_180001224 @ 0x180001224 (sub_180001224.c)
 *     sub_1800012F4 @ 0x1800012F4 (sub_1800012F4.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 */

__int64 __fastcall sub_1800B7D90(const wchar_t *a1, _DWORD *a2, __int64 *a3, unsigned __int8 *a4, __int64 a5)
{
  int v9; // ebx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+40h] [rbp-18h] BYREF
  __int64 v19; // [rsp+48h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( *a3 )
  {
    v9 = -2147024809;
    sub_180015A00(
      (int)retaddr,
      1085,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      -2147024809,
      "GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario: bestMatchPackageFullName should be null when "
      "calling this function");
    return (unsigned int)v9;
  }
  *a2 = 0;
  *a4 = 0;
  if ( (unsigned int)dword_180380258 > 5 && sub_18000AE20((__int64)&dword_180380258, 0x400000000000LL) )
  {
    a5 = 0x1000000LL;
    v18 = (__int64)a1;
    sub_1800012F4(v11, (int)&dword_1803455A5, v12, v13, (const WCHAR **)&v18, (__int64)&a5);
  }
  v14 = sub_1800B7124((__int64)a1, a2, a3, 1, a4, 1, 0LL, 0LL);
  v9 = sub_180019B30(
         (int)retaddr,
         1104,
         (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
         v14,
         "AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
         a1);
  if ( v9 < 0 )
  {
    if ( (unsigned int)dword_180380258 > 2 )
    {
      if ( sub_18000AE20((__int64)&dword_180380258, 0x400000000000LL) )
      {
        v18 = 0x1000000LL;
        LODWORD(a5) = v9;
        v19 = (__int64)a1;
        sub_180001224(v15, (int)&dword_180345635, v16, v17, (const WCHAR **)&v19, (__int64)&a5, (__int64)&v18);
      }
    }
    sub_180013598((int)retaddr, 1117, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v9);
    return (unsigned int)v9;
  }
  return 0LL;
}
