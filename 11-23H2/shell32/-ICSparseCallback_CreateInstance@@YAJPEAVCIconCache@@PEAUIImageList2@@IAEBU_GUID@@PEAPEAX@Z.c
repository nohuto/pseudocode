/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x180072564
 * Callers:
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x180071538 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 * Callees:
 *     ?Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z @ 0x1800714BC (-Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x180071E30 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall ICSparseCallback_CreateInstance(
        struct CIconCache *a1,
        struct IImageList2 *a2,
        int a3,
        const struct _GUID *a4,
        void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  int v10; // edi

  v8 = operator new(0x30uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    *v8 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    v8[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
    *((_DWORD *)v8 + 4) = 1;
    v10 = CSparseCallback::Initialize((CSparseCallback *)v8, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CSparseCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    CSparseCallback::Release((CSparseCallback *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
