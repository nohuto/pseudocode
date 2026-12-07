/*
 * XREFs of ??1CBitBucketPropertyStore@@AEAA@XZ
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ
 */

void __fastcall CBitBucketPropertyStore::~CBitBucketPropertyStore(CBitBucketPropertyStore *this, __int64 a2)
{
  CBitBucket *v3; // rcx

  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v3 = (CBitBucket *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
  {
    CBitBucket::Release(v3, a2);
  }
  CoTaskMemFree(*((LPVOID *)this + 4));
}
