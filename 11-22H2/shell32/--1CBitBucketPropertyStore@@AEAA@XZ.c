/*
 * XREFs of ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x1801BF0B8
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1801BF8F0 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180078C30 (-Release@CBitBucket@@UEAAKXZ.c)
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
