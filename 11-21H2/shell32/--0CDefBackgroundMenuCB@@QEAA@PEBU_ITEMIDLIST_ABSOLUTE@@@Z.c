/*
 * XREFs of ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180277130
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180277774 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803372E0 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILClone @ 0x18008BDB0 (ILClone.c)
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
