/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDelayedTileActivation@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Attach@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@QEAAXPEAVCDelayedTileActivation@@@Z
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplication * &,IUnknown * &,enum ACTIVATEOPTIONSINTERNAL &>(
        volatile int **a1,
        __int64 *a2,
        IUnknown **a3,
        int *a4)
{
  volatile int *v8; // rax
  int v9; // esi
  volatile int *v10; // rax
  int v11; // r9d
  volatile int *v12; // rbx
  volatile int *v13; // rdx
  volatile int *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (volatile int *)operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  if ( v8 )
  {
    v10 = (volatile int *)CDelayedTileActivation::CDelayedTileActivation((CDelayedTileActivation *)v8);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CDelayedTileActivation>::Attach((__int64 *)&v15, v10);
    v11 = *a4;
    v12 = v15;
    v9 = CDelayedTileActivation::RuntimeClassInitialize((__int64)v15, *a2, *a3, v11, 0LL);
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 11), v13);
      }
      *a1 = v12;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
