/*
 * XREFs of ??$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180074130
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VHostedApplicationExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800740B0 (-CreateInstance@-$SimpleClassFactory@VHostedApplicationExperienceManager@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006FED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18006FED0.c)
 *     ??0HostedApplicationExperienceManager@@QEAA@XZ @ 0x1800741C4 (--0HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@HostedApplicationExperienceManager@@QEAAJXZ @ 0x1800743F0 (-RuntimeClassInitialize@HostedApplicationExperienceManager@@QEAAJXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008ACB8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCIm_ea_18008ACB8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18017C1B8 (--1-$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplicationExperienceManager,IUnknown,>(_QWORD *a1)
{
  HostedApplicationExperienceManager *v2; // rax
  HostedApplicationExperienceManager *v3; // rbx
  int v4; // edi
  HostedApplicationExperienceManager *v6; // [rsp+40h] [rbp+8h] BYREF
  HostedApplicationExperienceManager *v7; // [rsp+48h] [rbp+10h] BYREF
  HostedApplicationExperienceManager *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (HostedApplicationExperienceManager *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return (unsigned int)v4;
  }
  v8 = v2;
  v3 = HostedApplicationExperienceManager::HostedApplicationExperienceManager(v2);
  v7 = v3;
  v6 = 0LL;
  v4 = HostedApplicationExperienceManager::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::~ComPtr<HostedApplicationExperienceManager>(&v7);
    goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v3);
  return (unsigned int)v4;
}
