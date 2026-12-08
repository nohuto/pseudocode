/*
 * XREFs of ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??0CBitBucketIncrementalEnum@@QEAA@XZ
 *     ??1?$ComPtr@VCBitBucketIncrementalEnum@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
        CBitBucketIncrementalEnum **a1,
        struct CBitBucket **a2,
        struct IRecycleBinManager **a3,
        int *a4,
        __int64 a5)
{
  void *v9; // rax
  int v10; // esi
  CBitBucketIncrementalEnum *v11; // rbx
  volatile int *v12; // rdx
  GUID *v14; // rcx
  volatile int *v15; // rdx
  unsigned int v16; // edi
  CBitBucketIncrementalEnum *v17; // [rsp+20h] [rbp-28h] BYREF
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v18);
    return (unsigned int)v10;
  }
  v11 = CBitBucketIncrementalEnum::CBitBucketIncrementalEnum((CBitBucketIncrementalEnum *)v9);
  v17 = v11;
  v18 = 0LL;
  v10 = CBitBucketIncrementalEnum::RuntimeClassInitialize(v11, *a2, *a3, *a4);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<CBitBucketIncrementalEnum>::~ComPtr<CBitBucketIncrementalEnum>((__int64 *)&v17, v12);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_000214f2_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v11;
    (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v11 + 8LL))(v11);
    v16 = 0;
  }
  else if ( InlineIsEqualGUID(v14, v14) )
  {
    *a1 = v11;
    v16 = 0;
    (*(void (__fastcall **)(CBitBucketIncrementalEnum *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  else
  {
    v16 = -2147467262;
  }
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
      (__int64)v11,
      v15);
  }
  return v16;
}
