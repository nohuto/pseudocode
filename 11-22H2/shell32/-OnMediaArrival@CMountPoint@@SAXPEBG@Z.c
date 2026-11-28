/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805734AC
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x180573060 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x180574858 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D7A0 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328B10 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18048D8C8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180545C68 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 */

void __fastcall CMountPoint::OnMediaArrival(WCHAR *pszName)
{
  BOOL IsDriveLetter; // edi

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
      CDBurn_OnMediaChange(1, pszName);
    SHChangeNotify(32, 5u, pszName, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(pszName, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
}
