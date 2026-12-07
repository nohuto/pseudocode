/*
 * XREFs of ??$MakeAndInitialize@VCDeviceGraphObjectCache@@V1@AEA_JAEAMAEAIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceGraphObjectCache@@AEA_JAEAMAEAIAEAPEBU_tlgProvider_t@@@Z
 * Callers:
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEAUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     ??0CDeviceGraphObjectCache@@QEAA@XZ
 *     ??1?$ComPtr@VCDeviceGraphObjectCache@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJ_JMIPEBU_tlgProvider_t@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceGraphObjectCache,CDeviceGraphObjectCache,__int64 &,float &,unsigned int &,_tlgProvider_t const * &>(
        volatile signed __int64 **a1,
        __int64 *a2,
        float *a3,
        int *a4,
        const struct _tlgProvider_t **a5)
{
  void *v9; // rax
  volatile signed __int64 *v10; // rbx
  volatile int *v11; // rdx
  int v12; // edi
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(336LL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  v16[0] = (__int64)v9;
  if ( !v9 )
  {
    v12 = -2147024882;
LABEL_14:
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v17);
    return (unsigned int)v12;
  }
  v16[1] = (__int64)v9;
  v10 = (volatile signed __int64 *)CDeviceGraphObjectCache::CDeviceGraphObjectCache((CDeviceGraphObjectCache *)v9);
  v16[0] = (__int64)v10;
  v17 = 0LL;
  v12 = CDeviceGraphObjectCache::RuntimeClassInitialize((CDeviceGraphObjectCache *)v10, *a2, *a3, *a4, *a5);
  if ( v12 < 0 )
  {
    Microsoft::WRL::ComPtr<CDeviceGraphObjectCache>::~ComPtr<CDeviceGraphObjectCache>(v16);
    goto LABEL_14;
  }
  if ( v10 )
  {
    v13 = *((_QWORD *)v10 + 5);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64(v10 + 5, v13 + 1, v13);
        if ( v14 != v13 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v13 + 16), v11);
  }
LABEL_8:
  *a1 = v10;
  if ( v10 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::Release((__int64)v10);
  }
  return 0LL;
}
