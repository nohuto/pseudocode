/*
 * XREFs of ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicabilityCacheMonitor@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VCApplicabilityCacheMonitor@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicabilityCacheMonitor,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (__int64)v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return (unsigned int)v4;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)v2);
  v6 = 0LL;
  *(_QWORD *)v3 = &CApplicabilityCacheMonitor::`vftable';
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  v7 = (volatile signed __int32 *)v3;
  v4 = CApplicabilityCacheMonitor::RuntimeClassInitialize((wil::details::event_watcher_state **)v3);
  if ( v4 < 0 )
  {
    Microsoft::WRL::ComPtr<CApplicabilityCacheMonitor>::~ComPtr<CApplicabilityCacheMonitor>(&v7);
    goto LABEL_7;
  }
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>>(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v3);
  return (unsigned int)v4;
}
