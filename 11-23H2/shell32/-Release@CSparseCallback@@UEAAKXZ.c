/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x180071E30
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x180072564 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x18016D800 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030C40 (-Release@CIconCache@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CSparseCallback::Release(CSparseCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    *((_QWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
    CIconCache::Release(*((CIconCache **)this + 3));
    operator delete(this, 0x30uLL);
  }
  return v2;
}
