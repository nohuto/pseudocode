/*
 * XREFs of ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x18040BC40
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18040CF90 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18007A4C0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803236C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 *     ??0CBitBucketIncrementalEnum@@QEAA@XZ @ 0x18040BF3C (--0CBitBucketIncrementalEnum@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCBitBucketIncrementalEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x18040C094 (--1-$ComPtr@VCBitBucketIncrementalEnum@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18040E840 (-RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
        CBitBucketIncrementalEnum **a1,
        struct CBitBucket **a2,
        struct IRecycleBinManager **a3,
        unsigned int *a4)
{
  void *v8; // rax
  int v9; // esi
  CBitBucketIncrementalEnum *v10; // rbx
  const GUID *v12; // rcx
  volatile int *v13; // rdx
  unsigned int v14; // edi
  CBitBucketIncrementalEnum *v15; // [rsp+20h] [rbp-28h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v16);
    return (unsigned int)v9;
  }
  v10 = CBitBucketIncrementalEnum::CBitBucketIncrementalEnum((CBitBucketIncrementalEnum *)v8);
  v15 = v10;
  v16 = 0LL;
  v9 = CBitBucketIncrementalEnum::RuntimeClassInitialize(v10, *a2, *a3, *a4);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CBitBucketIncrementalEnum>::~ComPtr<CBitBucketIncrementalEnum>(&v15);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_000214f2_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v10;
    (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    v14 = 0;
  }
  else if ( InlineIsEqualGUID(v12, v12) )
  {
    *a1 = v10;
    v14 = 0;
    (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    v14 = -2147467262;
  }
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
      (__int64)v10,
      v13);
  return v14;
}
