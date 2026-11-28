/*
 * XREFs of ?Reset@CBitBucketIncrementalEnum@@UEAAJXZ @ 0x18040E820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CBitBucketIncrementalEnum::Reset(CBitBucketIncrementalEnum *this)
{
  *((_DWORD *)this + 7) = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  return 0LL;
}
