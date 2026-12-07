/*
 * XREFs of CListViewHost_CreateInstance
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ??0CListViewHost@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Release@CListViewHost@@UEAAKXZ
 */

__int64 __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        IID *riid,
        void **ppv)
{
  int v8; // edi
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
      {
        v8 = QISearch(v12, &stru_1806D1020, riid, ppv);
      }
      CListViewHost::Release(v12);
    }
  }
  return (unsigned int)v8;
}
