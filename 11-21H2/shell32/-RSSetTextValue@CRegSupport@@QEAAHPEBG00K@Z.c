/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1804C1AF4
 * Callers:
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1802D06B4 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1803C3A10 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180407604 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x1804C07C0 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804C0A9C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804D9FC0 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180519AD0 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18051A414 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x18052B990 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18052C010 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegSupport::RSSetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int); // rbx
  int v10; // eax

  v9 = *(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int))(*(_QWORD *)this + 80LL);
  v10 = lstrlenW(a4);
  return v9(this, a2, a3, a4, 2 * v10 + 2, 1, a5);
}
