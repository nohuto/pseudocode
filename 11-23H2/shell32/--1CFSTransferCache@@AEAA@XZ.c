/*
 * XREFs of ??1CFSTransferCache@@AEAA@XZ @ 0x180547DDC
 * Callers:
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x18054CC00 (-Release@CFSTransferCache@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180547F08 (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 */

void __fastcall CFSTransferCache::~CFSTransferCache(CFSTransferCache *this)
{
  *(_QWORD *)this = &CFSTransferCache::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 56));
  CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 16));
}
