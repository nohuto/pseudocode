/*
 * XREFs of ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z @ 0x180009E54
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x18001A258 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CortanaOnSV@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000A02C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CortanaOnSV@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CAppCrusher::_AppWantsSuspendOnClose(IUnknown **this, unsigned __int16 *a2)
{
  void *v4; // rbx
  int (__fastcall *v5)(void *, _QWORD, int *); // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  char v9; // bl
  int v10; // eax
  int v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+24h] [rbp-4Ch] BYREF
  void *v14; // [rsp+28h] [rbp-48h] BYREF
  void *v15; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppvOut = 0LL;
  v14 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
         &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
         &ppvOut) >= 0
    && (v4 = ppvOut,
        v5 = *(int (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 64LL),
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &v14),
        v5(v4, *(_QWORD *)(v6 + 24), &v12) >= 0)
    && (_BYTE)v12 )
  {
    v9 = 1;
  }
  else
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    if ( IUnknown_QueryService(
           this[4],
           &IID_ITouchKeyboardExperienceManager,
           &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
           &v15) < 0 )
      goto LABEL_8;
    v13 = 0;
    v8 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, int *))(*(_QWORD *)v15 + 24LL))(v15, a2, &v13);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x320,
        (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v8,
        v12);
    if ( v13 )
    {
      v9 = 1;
    }
    else
    {
LABEL_8:
      v9 = 1;
      LOBYTE(v7) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CortanaOnSV>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CortanaOnSV>::GetImpl'::`2'::impl,
        v7);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      if ( IUnknown_QueryService(
             this[4],
             &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
             &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
             &v14) < 0 )
        goto LABEL_12;
      v13 = 0;
      v10 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, int *))(*(_QWORD *)v14 + 64LL))(v14, a2, &v13);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x32E,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v10,
          v12);
      if ( v13 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      }
      else
      {
LABEL_12:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        v9 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return v9;
}
