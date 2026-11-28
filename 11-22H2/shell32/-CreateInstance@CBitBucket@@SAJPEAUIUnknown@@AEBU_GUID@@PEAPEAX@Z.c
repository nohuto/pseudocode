/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180078ABC
 * Callers:
 *     CBitBucket_CreateInstance @ 0x180078AB0 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ??0CBitBucket@@AEAA@XZ @ 0x180078B58 (--0CBitBucket@@AEAA@XZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180078C30 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x180078C78 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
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
        inited = QISearch(v8, &stru_1806BEA00, a2, a3);
      CBitBucket::Release(v8);
    }
  }
  return (unsigned int)inited;
}
