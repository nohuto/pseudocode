/*
 * XREFs of ??1CFSTransferCache@@AEAA@XZ
 * Callers:
 *     ?Release@CFSTransferCache@@UEAAKXZ
 * Callees:
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CFSTransferCache::~CFSTransferCache(CFSTransferCache *this)
{
  *(_QWORD *)this = &CFSTransferCache::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 56));
  CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 16));
}
