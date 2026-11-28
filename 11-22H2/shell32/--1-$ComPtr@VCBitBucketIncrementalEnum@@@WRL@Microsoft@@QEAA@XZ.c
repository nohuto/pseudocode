/*
 * XREFs of ??1?$ComPtr@VCBitBucketIncrementalEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x18040C094
 * Callers:
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x18040BC40 (--$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBi.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_StorageProviderBanners_IUnknown__::_1_::dtor$1 @ 0x1806AE725 (_Microsoft--WRL--Details--MakeAndInitialize_StorageProviderBanners_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803236C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CBitBucketIncrementalEnum>::~ComPtr<CBitBucketIncrementalEnum>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
             result,
             a2);
  }
  return result;
}
