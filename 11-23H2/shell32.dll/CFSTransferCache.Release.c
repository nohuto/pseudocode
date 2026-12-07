/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CFSTransferCache@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFSTransferCache::Release(CFSTransferCache *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    CFSTransferCache::~CFSTransferCache(this);
    operator delete(this);
  }
  return v3;
}
