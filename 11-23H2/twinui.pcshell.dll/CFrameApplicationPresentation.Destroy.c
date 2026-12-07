/*
 * XREFs of ?Destroy@CFrameApplicationPresentation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2647a080773a9fa4ef6a91f024d7dfff___
 */

__int64 __fastcall CFrameApplicationPresentation::Destroy(CFrameApplicationPresentation *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF
  CFrameApplicationPresentation *v8; // [rsp+50h] [rbp+8h] BYREF

  *((_DWORD *)this + 14) = 1;
  v8 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  v7[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
  v2 = *((_DWORD *)this + 12);
  v7[1] = (__int64)this;
  v7[2] = (__int64)this;
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_2647a080773a9fa4ef6a91f024d7dfff___(
         v4,
         v3,
         v2,
         (volatile signed __int32 *)v7);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v7);
  if ( v5 >= 0 )
  {
    ++*((_DWORD *)this + 53);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
