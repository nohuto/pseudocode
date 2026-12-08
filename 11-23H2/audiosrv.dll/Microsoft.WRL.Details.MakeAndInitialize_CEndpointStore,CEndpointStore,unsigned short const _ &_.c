/*
 * XREFs of ??$MakeAndInitialize@VCEndpointStore@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointStore@@AEAPEBG@Z
 * Callers:
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 * Callees:
 *     ??0CEndpointStore@@QEAA@XZ
 *     ??1?$ComPtr@VCEndpointStore@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CEndpointStore@@QEAAJPEBG@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEndpointStore,CEndpointStore,unsigned short const * &>(
        volatile signed __int32 **a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile int *v6; // rdx
  int v7; // edi
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v9);
    return (unsigned int)v7;
  }
  v5 = (volatile signed __int32 *)CEndpointStore::CEndpointStore((CEndpointStore *)v4);
  v10 = v5;
  v9 = 0LL;
  v7 = CEndpointStore::RuntimeClassInitialize((CEndpointStore *)v5, *a2);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CEndpointStore>::~ComPtr<CEndpointStore>(&v10);
    goto LABEL_10;
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 3), v6);
  }
  *a1 = v5;
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((LPCRITICAL_SECTION)v5);
  }
  return 0LL;
}
