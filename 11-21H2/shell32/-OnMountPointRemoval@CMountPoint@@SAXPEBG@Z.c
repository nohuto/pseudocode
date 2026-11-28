/*
 * XREFs of ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1804DA364
 * Callers:
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1804D9528 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DB198 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18010532C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18010872C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801FC5A4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x180408BF8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 */

void __fastcall CMountPoint::OnMountPointRemoval(WCHAR *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  LONG v6; // ecx

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v2 + 7);
  if ( !CMountPoint::IsDriveLetter(a1) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    (*(void (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v4 + 1176) + 24LL))(v4 + 1176, 0LL, a1);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0) )
  {
    if ( CMountPoint::IsDriveLetter(a1) )
    {
      CDBurn_OnDeviceChange(0LL, a1);
      v6 = 128;
    }
    else
    {
      v6 = 0x2000;
    }
    SHChangeNotify(v6, 5u, a1, 0LL);
    _CloseAutoplayPrompt(a1);
  }
}
