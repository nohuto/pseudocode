/*
 * XREFs of ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z
 * Callers:
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRegSupport::RSInitRoot(
        CRegSupport *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v7; // rax

  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 10) = a5;
  v7 = *(_QWORD *)this;
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *))(v7 + 96))(this, a3, a4);
}
