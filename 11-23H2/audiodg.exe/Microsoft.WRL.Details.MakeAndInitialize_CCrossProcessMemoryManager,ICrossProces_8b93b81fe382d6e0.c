/*
 * XREFs of ??$MakeAndInitialize@VCCrossProcessMemoryManager@@UICrossProcessMemoryManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemoryManager@@AEAPEBG@Z
 * Callers:
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ??0CCrossProcessMemoryManager@@QEAA@XZ
 *     ??1?$ComPtr@VCCrossProcessMemoryManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICrossProcessMemoryManager@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CCrossProcessMemoryManager@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
        void ***a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  void **v5; // rbx
  volatile int *v6; // rdx
  int v7; // edi
  const struct _GUID *v8; // rcx
  volatile int *v9; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  void **v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
LABEL_12:
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v11);
    return (unsigned int)v7;
  }
  v5 = (void **)CCrossProcessMemoryManager::CCrossProcessMemoryManager((CCrossProcessMemoryManager *)v4);
  v12 = v5;
  v11 = 0LL;
  v7 = CCrossProcessMemoryManager::RuntimeClassInitialize(v5, *a2);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CCrossProcessMemoryManager>::~ComPtr<CCrossProcessMemoryManager>((__int64 *)&v12, v6);
    goto LABEL_12;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*((void (__fastcall **)(void **))*v5 + 1))(v5);
    v7 = 0;
  }
  else if ( InlineIsEqualGUID(v8, v8) )
  {
    *a1 = v5;
    v7 = 0;
    (*((void (__fastcall **)(void **))*v5 + 1))(v5);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICrossProcessMemoryManager>::Release(
      (__int64)v5,
      v9);
  }
  return (unsigned int)v7;
}
