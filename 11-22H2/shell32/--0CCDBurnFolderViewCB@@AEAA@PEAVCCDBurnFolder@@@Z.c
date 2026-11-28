/*
 * XREFs of ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18044CC74
 * Callers:
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18044D160 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x180453F98 (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::CCDBurnFolderViewCB(
        CCDBurnFolderViewCB *this,
        struct CCDBurnFolder *a2)
{
  CMergedFolderViewCB::CMergedFolderViewCB(this, a2);
  *((_QWORD *)this + 12) = a2;
  *(_QWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
