/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z
 * Callees:
 *     ??0FeedbackHubApp@@QEAA@XZ
 *     ??1?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        __int64 *a1,
        int *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  FeedbackHubApp *v10; // rax
  int v11; // esi
  volatile int *v12; // rax
  const unsigned __int16 *v13; // r9
  __int64 v14; // rbx
  volatile int *v15; // rdx
  _DWORD *v17; // rcx
  volatile int *v18; // rdx
  unsigned int v19; // edi
  FeedbackHubApp *v20; // [rsp+30h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (FeedbackHubApp *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v10;
  if ( !v10 )
  {
    v11 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v20);
    return (unsigned int)v11;
  }
  v12 = (volatile int *)FeedbackHubApp::FeedbackHubApp(v10);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<FeedbackHubApp>::Attach(&v21, v12);
  v20 = 0LL;
  v13 = *a4;
  v14 = v21;
  v11 = FeedbackHubApp::RuntimeClassInitialize(v21, *a2, *a3, v13, a5, *a6);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<FeedbackHubApp>::~ComPtr<FeedbackHubApp>(&v21, v15);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v19 = 0;
  }
  else if ( InlineIsEqualGUID(v17, v17) )
  {
    *a1 = v14;
    v19 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  else
  {
    v19 = -2147467262;
  }
  if ( v14 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(
      v14,
      v18);
  }
  return v19;
}
