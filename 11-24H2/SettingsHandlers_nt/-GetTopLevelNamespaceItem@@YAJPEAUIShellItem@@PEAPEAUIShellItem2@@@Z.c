/*
 * XREFs of ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1801DF824
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801DFB70 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180076E04 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetTopLevelNamespaceItem(IUnknown *a1, struct IShellItem2 **a2)
{
  HRESULT v4; // ebx
  _WORD *v5; // rdx
  HRESULT v6; // eax
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  v4 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl);
  if ( v4 >= 0 )
  {
    if ( pidl && pidl->mkid.cb )
    {
      v5 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb);
      if ( v5 && *v5 )
      {
        *v5 = 0;
        v6 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a2);
      }
      else
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))a1->QueryInterface)(
               a1,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a2);
      }
      v4 = v6;
    }
    else
    {
      v4 = -2147023728;
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  return (unsigned int)v4;
}
