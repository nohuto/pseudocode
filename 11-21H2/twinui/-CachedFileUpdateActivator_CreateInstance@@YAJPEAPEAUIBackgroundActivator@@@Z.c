/*
 * XREFs of ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x18034D808
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18034AE50 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18034D4F4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$_ea_18034D4F4.c)
 *     ??0CachedFileUpdateActivator@@QEAA@XZ @ 0x18034D5C8 (--0CachedFileUpdateActivator@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034DBD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIm_ea_18034DBD0.c)
 */

__int64 __fastcall CachedFileUpdateActivator_CreateInstance(struct IBackgroundActivator **a1)
{
  CachedFileUpdateActivator *v2; // rax
  CachedFileUpdateActivator *v3; // rbx
  CachedFileUpdateActivator *updated; // rax
  CachedFileUpdateActivator *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v2 = (CachedFileUpdateActivator *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_7;
  }
  memset_0(v2, 0, 0x68uLL);
  updated = CachedFileUpdateActivator::CachedFileUpdateActivator(v3);
  v5 = updated;
  if ( !updated )
  {
LABEL_7:
    v7 = -2147024882;
    v9 = 12LL;
    v8 = 2147942414LL;
    goto LABEL_8;
  }
  v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>>(
         (__int64)updated,
         &GUID_c287302f_d0ef_4ae9_b8a3_831b71c95a7e,
         a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
LABEL_9:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(v5);
    return v7;
  }
  v8 = (unsigned int)v6;
  v9 = 13LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
    (const char *)v8);
  if ( v5 )
    goto LABEL_9;
  return v7;
}
