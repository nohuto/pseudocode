/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1804D9D04
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804D9750 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1804DAF1C (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800FDAAC (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18010872C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x180408BF8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804C05C4 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 */

void __fastcall CMountPoint::OnMediaArrival(WCHAR *a1)
{
  BOOL IsDriveLetter; // edi

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
      CDBurn_OnMediaChange(1, a1);
    SHChangeNotify(32, 5u, a1, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(a1, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
}
