/*
 * XREFs of ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18002D70C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x180006590 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     GetPackageStatus @ 0x18000BE90 (GetPackageStatus.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800147F8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(
        int a1,
        ARI::Internal *a2,
        unsigned int *a3)
{
  unsigned int PackageStatus; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 < 5 || a1 > 6 )
    return 0;
  v7 = 0;
  PackageStatus = GetPackageStatus(a2, (const unsigned __int16 *)&v7, a3);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x441,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)PackageStatus);
    goto LABEL_6;
  }
  if ( (v7 & 0x20000) == 0 )
  {
LABEL_6:
    LOBYTE(v7) = 0;
    return (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
                  (const unsigned __int16 *)a2,
                  (bool *)&v7) >= 0
        && (_BYTE)v7;
  }
  return 1;
}
