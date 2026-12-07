/*
 * XREFs of ?GetUIObjectOf@CDelegateFolderBase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     SHCreateDefaultContextMenu
 */

HRESULT __fastcall CDelegateFolderBase::GetUIObjectOf(
        CDelegateFolderBase *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  __int64 v7; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-58h] BYREF

  *ppv = 0LL;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
  {
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  }
  if ( v7 )
  {
    return CDelegateFolderBaseNoUI::GetUIObjectOf(this, a2, a3, a4, riid, a6, ppv);
  }
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  pdcm.hwnd = a2;
  pdcm.cidl = a3;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.psf = (IShellFolder *)((unsigned __int64)this & -(__int64)(this != (CDelegateFolderBase *)8));
  return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
