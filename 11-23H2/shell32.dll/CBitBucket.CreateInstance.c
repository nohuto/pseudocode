/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CBitBucket_CreateInstance
 * Callees:
 *     ??0CBitBucket@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ
 *     ?Release@CBitBucket@@UEAAKXZ
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int inited; // ebx
  CBitBucket *v6; // rax
  void **v7; // rax
  void **v8; // rdi
  __int64 v9; // rdx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)operator new(0x98uLL);
  if ( v6 )
  {
    v7 = (void **)CBitBucket::CBitBucket(v6);
    v8 = v7;
    if ( v7 )
    {
      inited = CBitBucket::_InitRecycleBin(v7);
      if ( inited >= 0 )
      {
        inited = QISearch(v8, &stru_1806C2480, a2, a3);
      }
      CBitBucket::Release((CBitBucket *)v8, v9);
    }
  }
  return (unsigned int)inited;
}
