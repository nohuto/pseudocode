/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDelayedTileActivation@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Attach@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@QEAAXPEAVCDelayedTileActivation@@@Z
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,unsigned short const * &,unsigned short const * &,unsigned short const * &,IUnknown * &,enum ACTIVATEOPTIONSINTERNAL &>(
        volatile int **a1,
        char **a2,
        char **a3,
        char **a4,
        IUnknown **a5,
        int *a6)
{
  volatile int *v10; // rax
  int v11; // esi
  volatile int *v12; // rax
  char *v13; // r9
  volatile int *v14; // rbx
  volatile int *v15; // rdx
  volatile int *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (volatile int *)operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  if ( v10 )
  {
    v12 = (volatile int *)CDelayedTileActivation::CDelayedTileActivation((CDelayedTileActivation *)v10);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CDelayedTileActivation>::Attach((__int64 *)&v17, v12);
    v13 = *a4;
    v14 = v17;
    v11 = CDelayedTileActivation::RuntimeClassInitialize((__int64)v17, *a2, *a3, v13, *a5, *a6, 0LL);
    if ( v11 >= 0 )
    {
      if ( v14 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v14 + 11), v15);
      }
      *a1 = v14;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
