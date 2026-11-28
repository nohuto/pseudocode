/*
 * XREFs of CListViewHost_CreateInstance @ 0x180090BA8
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180074138 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??0CListViewHost@@QEAA@XZ @ 0x180090534 (--0CListViewHost@@QEAA@XZ.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x180090C90 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB8F4 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  CListViewHost *v9; // rax
  struct IDesktopIconLayoutDataModel *v10; // rdx
  CListViewHost *v11; // rax
  CListViewHost *v12; // rbx

  *ppv = 0LL;
  v8 = -2147024809;
  v9 = (CListViewHost *)operator new(0x480uLL);
  if ( v9 )
  {
    v11 = CListViewHost::CListViewHost(v9, v10);
    v12 = v11;
    if ( v11 )
    {
      v8 = CListViewHost::Init(v11, a1, a2);
      if ( v8 >= 0 )
        v8 = QISearch(v12, &stru_1806BF710, riid, ppv);
      CListViewHost::Release(v12);
    }
  }
  return (unsigned int)v8;
}
