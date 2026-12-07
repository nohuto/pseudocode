/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 * Callers:
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
