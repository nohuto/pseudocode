/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180244F50
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180245080 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_180245080.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F15D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ??0FeedbackHubApp@@QEAA@XZ @ 0x180245968 (--0FeedbackHubApp@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z @ 0x180245D64 (-Attach@-$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x1802476F8 (-RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        _QWORD *a6)
{
  FeedbackHubApp *v10; // rax
  int v11; // edi
  FeedbackHubApp *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rbx
  volatile int *v15; // rdx
  const GUID *v16; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (FeedbackHubApp *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = FeedbackHubApp::FeedbackHubApp(v10);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<FeedbackHubApp>::Attach(&v18, v12);
    v13 = *a4;
    v14 = v18;
    v11 = FeedbackHubApp::RuntimeClassInitialize(v18, *a2, *a3, v13, a5, *a6);
    if ( v11 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v14;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v16, v16) )
      {
        *a1 = v14;
        v11 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
      else
      {
        v11 = -2147467262;
      }
    }
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(
        v14,
        v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
