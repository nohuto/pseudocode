/*
 * XREFs of ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ILClone
 */

CDefBackgroundMenuCB *__fastcall CDefBackgroundMenuCB::CDefBackgroundMenuCB(
        CDefBackgroundMenuCB *this,
        const ITEMIDLIST *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDefBackgroundMenuCB::`vftable';
  *((_QWORD *)this + 2) = ILClone(a2);
  return this;
}
