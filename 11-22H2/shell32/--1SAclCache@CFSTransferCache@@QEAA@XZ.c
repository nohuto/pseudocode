/*
 * XREFs of ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x1805487E8
 * Callers:
 *     ??1CFSTransferCache@@AEAA@XZ @ 0x1805486BC (--1CFSTransferCache@@AEAA@XZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006C788 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSTransferCache::SAclCache::~SAclCache(CFSTransferCache::SAclCache *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
