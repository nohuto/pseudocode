/*
 * XREFs of ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180007C80
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014B54C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1801643D4 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 */

bool __fastcall AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(
        enum PackageOrigin a1,
        const unsigned __int16 *a2)
{
  unsigned int PackageStatus; // eax
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)(a1 - 5) >= 2 )
    return 0;
  v7 = 0;
  PackageStatus = GetPackageStatus(a2, &v7);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x3DF,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)PackageStatus,
      v5);
  }
  else if ( (v7 & 0x20000) != 0 )
  {
    return 1;
  }
  LOBYTE(v7) = 0;
  if ( (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(a2, (bool *)&v7) < 0 )
    return 0;
  return (_BYTE)v7 != 0;
}
