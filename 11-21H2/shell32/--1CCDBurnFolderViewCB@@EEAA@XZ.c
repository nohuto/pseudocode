/*
 * XREFs of ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x1803CC1BC
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1803CC33C (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1803CD310 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

void __fastcall CCDBurnFolderViewCB::~CCDBurnFolderViewCB(CCDBurnFolderViewCB *this)
{
  *(_QWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  CMergedFolder::Release(*((CMergedFolder **)this + 11));
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
}
