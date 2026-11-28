/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ @ 0x18054CC00
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180553B94 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSTransferCache@@AEAA@XZ @ 0x180547DDC (--1CFSTransferCache@@AEAA@XZ.c)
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
