/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x1800BE7D0
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800BE6FC (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x18016D2B0 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18000F060 (-Release@CIconCache@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
