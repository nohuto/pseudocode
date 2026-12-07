/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 * Callees:
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 */

void __fastcall CMountPoint::OnMediaArrival(WCHAR *pszName)
{
  BOOL IsDriveLetter; // edi

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(pszName, 1) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
    {
      CDBurn_OnMediaChange(1, pszName);
    }
    SHChangeNotify(32, 5u, pszName, 0LL);
    if ( IsDriveLetter )
    {
      CMountPoint::DoAutorun(pszName, 1);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
}
