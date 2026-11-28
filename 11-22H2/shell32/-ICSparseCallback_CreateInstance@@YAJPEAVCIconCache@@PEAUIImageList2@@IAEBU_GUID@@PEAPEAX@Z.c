/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800BE6FC
 * Callers:
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x1800BE674 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800BE7D0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z @ 0x1800BE804 (-Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z.c)
 */

__int64 __fastcall ICSparseCallback_CreateInstance(
        struct CIconCache *a1,
        struct IImageList2 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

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
