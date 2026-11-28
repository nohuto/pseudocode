/*
 * XREFs of ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x1801BF528
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1801BFD60 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B4BB0 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketPropertyStore::~CBitBucketPropertyStore(CBitBucketPropertyStore *this, int a2)
{
  CBitBucket *v3; // rcx

  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v3 = (CBitBucket *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
    CBitBucket::Release(v3, a2);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
