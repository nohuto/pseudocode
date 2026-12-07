/*
 * XREFs of ?Reset@CBitBucketIncrementalEnum@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CBitBucketIncrementalEnum::Reset(CBitBucketIncrementalEnum *this)
{
  *((_DWORD *)this + 7) = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  return 0LL;
}
