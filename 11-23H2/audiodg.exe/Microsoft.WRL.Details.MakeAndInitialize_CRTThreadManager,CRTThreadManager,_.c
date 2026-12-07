/*
 * XREFs of ??$MakeAndInitialize@VCRTThreadManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCRTThreadManager@@@Z
 * Callers:
 *     _lambda_a2a7c58af5182531a41a85456c7819e1_::operator()
 * Callees:
 *     ??0CRTThreadManager@@QEAA@XZ
 *     ??1?$ComPtr@VCCPAudioHistoryControl@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CRTThreadManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRTThreadManager,CRTThreadManager,>(
        CRTThreadManager **a1)
{
  void *v2; // rax
  int v3; // edi
  CRTThreadManager *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  CRTThreadManager *v7; // [rsp+48h] [rbp+10h] BYREF
  void *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = (CRTThreadManager *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v6);
    return (unsigned int)v3;
  }
  v8 = v2;
  v4 = CRTThreadManager::CRTThreadManager((CRTThreadManager *)v2);
  v7 = v4;
  v6 = 0LL;
  v3 = CRTThreadManager::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<CCPAudioHistoryControl>::~ComPtr<CCPAudioHistoryControl>(&v7);
    goto LABEL_5;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(CRTThreadManager *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  *a1 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(CRTThreadManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
