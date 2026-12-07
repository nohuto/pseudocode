/*
 * XREFs of ??1?$ComPtr@VCBitBucketIncrementalEnum@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z
 *     _Microsoft::WRL::Details::MakeAndInitialize_StorageProviderBanners_IUnknown__::_1_::dtor$1
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ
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
