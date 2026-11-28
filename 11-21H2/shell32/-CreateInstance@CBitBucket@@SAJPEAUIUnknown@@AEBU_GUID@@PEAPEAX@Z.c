/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800996EC
 * Callers:
 *     CBitBucket_CreateInstance @ 0x1800996E0 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x1800997B0 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x180099824 (--0CBitBucket@@AEAA@XZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x180099918 (--1CBitBucket@@AEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT inited; // edi
  CBitBucket *v6; // rax
  CBitBucket *v7; // rax
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)operator new(0x98uLL);
  if ( v6 )
  {
    v7 = CBitBucket::CBitBucket(v6);
    v8 = (volatile signed __int32 *)v7;
    if ( v7 )
    {
      inited = CBitBucket::_InitRecycleBin(v7);
      if ( inited >= 0 )
        inited = QISearch((void *)v8, &stru_1806185A0, a2, a3);
      if ( _InterlockedExchangeAdd(v8 + 20, 0xFFFFFFFF) == 1 )
      {
        CBitBucket::~CBitBucket((CBitBucket *)v8);
        operator delete((void *)v8, 0x98uLL);
      }
    }
  }
  return (unsigned int)inited;
}
