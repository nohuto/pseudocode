/*
 * XREFs of CListViewHost_CreateInstance @ 0x1800CA460
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800AE128 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CListViewHost@@QEAA@XZ @ 0x1800CA530 (--0CListViewHost@@QEAA@XZ.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800CA7E0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA80C (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  CListViewHost *v9; // rax
  CListViewHost *v10; // rax
  CListViewHost *v11; // rbx

  *ppv = 0LL;
  v8 = -2147024809;
  v9 = (CListViewHost *)operator new(0x480uLL);
  if ( v9 )
  {
    v10 = CListViewHost::CListViewHost(v9);
    v11 = v10;
    if ( v10 )
    {
      v8 = CListViewHost::Init(v10, a1, a2);
      if ( v8 >= 0 )
        v8 = QISearch(v11, &stru_1806D1020, riid, ppv);
      CListViewHost::Release(v11);
    }
  }
  return (unsigned int)v8;
}
