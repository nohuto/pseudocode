/*
 * XREFs of ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056B5F0
 * Callers:
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18056C230 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803867C0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CSharePointViewFVCB *__fastcall CSharePointViewFVCB::CSharePointViewFVCB(
        CSharePointViewFVCB *this,
        struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, 0LL, 0);
  *(_QWORD *)this = &CSharePointViewFVCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CSharePointViewFVCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CSharePointViewFVCB::`vftable'{for `CObjectWithSite'};
  return this;
}
