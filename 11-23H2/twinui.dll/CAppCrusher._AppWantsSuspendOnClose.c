/*
 * XREFs of ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CortanaOnSV@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CAppCrusher::_AppWantsSuspendOnClose(IUnknown **this, unsigned __int16 *a2)
{
  void *v4; // rbx
  int (__fastcall *v5)(void *, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v6; // rax
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  char v10; // bl
  int v11; // eax
  _BYTE v13[4]; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+24h] [rbp-4Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  void *v16; // [rsp+30h] [rbp-40h] BYREF
  void *v17; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppvOut = 0LL;
  v16 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
         &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
         &ppvOut) >= 0 )
  {
    v4 = ppvOut;
    v5 = *(int (__fastcall **)(void *, PVOID, _BYTE *))(*(_QWORD *)ppvOut + 64LL);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&v16);
    if ( v5(v4, v6[1].Reserved.Reserved1, v13) >= 0 )
    {
      if ( v13[0] )
      {
        goto LABEL_15;
      }
    }
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  if ( IUnknown_QueryService(
         this[4],
         &IID_ITouchKeyboardExperienceManager,
         &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
         &v17) >= 0 )
  {
    v14 = 0;
    v9 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, int *))(*(_QWORD *)v17 + 24LL))(v17, a2, &v14);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        800LL,
        (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v9);
    }
    if ( v14 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return 1;
    }
  }
  v10 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CortanaOnSV>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CortanaOnSV>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
         &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
         &v16) < 0 )
  {
    goto LABEL_12;
  }
  v14 = 0;
  v11 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, int *))(*(_QWORD *)v16 + 64LL))(v16, a2, &v14);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      814LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)(unsigned int)v11);
  }
  if ( !v14 )
  {
LABEL_12:
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v10;
}
