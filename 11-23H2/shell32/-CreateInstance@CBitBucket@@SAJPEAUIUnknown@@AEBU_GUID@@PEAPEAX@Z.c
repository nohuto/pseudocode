/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4A3C
 * Callers:
 *     CBitBucket_CreateInstance @ 0x1800B4A30 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x1800B4AD8 (--0CBitBucket@@AEAA@XZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B4BB0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x1800B4BF8 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT inited; // ebx
  CBitBucket *v6; // rax
  CBitBucket *v7; // rax
  CBitBucket *v8; // rdi

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)operator new(0x98uLL);
  if ( v6 )
  {
    v7 = CBitBucket::CBitBucket(v6);
    v8 = v7;
    if ( v7 )
    {
      inited = CBitBucket::_InitRecycleBin(v7);
      if ( inited >= 0 )
        inited = QISearch(v8, &stru_1806C2480, a2, a3);
      CBitBucket::Release(v8);
    }
  }
  return (unsigned int)inited;
}
