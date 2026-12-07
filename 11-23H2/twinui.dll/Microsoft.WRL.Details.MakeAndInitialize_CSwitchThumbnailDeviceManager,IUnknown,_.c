/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,IUnknown,>(_QWORD *a1)
{
  CSwitchThumbnailDeviceManager *v2; // rax
  CSwitchThumbnailDeviceManager *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-48h] BYREF
  CSwitchThumbnailDeviceManager *v8; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  v2 = (CSwitchThumbnailDeviceManager *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  *(_QWORD *)v7 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_9:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return v5;
  }
  v3 = CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v2);
  *(_QWORD *)v7 = v3;
  v8 = 0LL;
  *((_DWORD *)v3 + 65) = 0;
  v9[0] = xmmword_180493838;
  v9[1] = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CSwitchThumbnailDeviceManager *)((char *)v3 + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
         1uLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      434LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v4);
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)v7);
    goto LABEL_9;
  }
  if ( (*((_BYTE *)v3 + 260) & 1) != 0 )
  {
    CSwitchThumbnailDeviceManager::_EnsureDevice(v3);
  }
  v5 = (**(__int64 (__fastcall ***)(CSwitchThumbnailDeviceManager *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v3 + 16LL))(v3);
  return v5;
}
