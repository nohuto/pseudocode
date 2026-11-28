/*
 * XREFs of ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180233BE0
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801CCEF0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1802337E0 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 * Callees:
 *     ?IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x180233B58 (-IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z.c)
 */

char __fastcall SystemSettings::PenSettings::IsBlockedAumid(
        const wchar_t *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v5; // r9
  char v6; // bl
  wchar_t **v7; // rdi

  v6 = 0;
  if ( !SystemSettings::PenSettings::IsAppIdInTheList(
          (PCNZWCH *)off_180280C20,
          (const unsigned __int16 *const *)4,
          (const WCHAR *)this,
          a4)
    && !SystemSettings::PenSettings::IsAppIdInTheList(
          (PCNZWCH *)off_180280C50,
          (const unsigned __int16 *const *)0x19,
          (const WCHAR *)this,
          v5) )
  {
    v7 = off_180280C40;
    while ( !wcsstr(this, *v7) )
    {
      if ( ++v7 == off_180280C50 )
        return v6;
    }
  }
  return 1;
}
