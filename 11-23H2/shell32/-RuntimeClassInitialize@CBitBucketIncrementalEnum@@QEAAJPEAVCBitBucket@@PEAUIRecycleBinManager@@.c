/*
 * XREFs of ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18040E020
 * Callers:
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x18040B420 (--$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B4BB0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucketIncrementalEnum::RuntimeClassInitialize(
        CBitBucketIncrementalEnum *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3,
        int a4)
{
  CBitBucket *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct CBitBucket **)this + 2) != a2 )
  {
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
    v7 = (CBitBucket *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    if ( v7 )
      CBitBucket::Release(v7, (int)a2);
  }
  if ( *((struct IRecycleBinManager **)this + 4) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a3 + 8LL))(a3);
    v9 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  *((_DWORD *)this + 6) = a4;
  return 0LL;
}
