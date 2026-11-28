/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801737E4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B3A54 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DC004 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_41c4ed9580c4aa7bba470a4ccab8ad0c_::operator() @ 0x18011F944 (_lambda_41c4ed9580c4aa7bba470a4ccab8ad0c_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  const struct DiagnosticsInfo *v9; // [rsp+20h] [rbp-39h]
  int v10[2]; // [rsp+40h] [rbp-19h] BYREF
  int v11; // [rsp+4Ch] [rbp-Dh]
  _QWORD v12[4]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v13[2]; // [rsp+70h] [rbp+17h] BYREF
  const char *v14; // [rsp+78h] [rbp+1Fh]
  const char *v15; // [rsp+80h] [rbp+27h]
  __int16 v16; // [rsp+88h] [rbp+2Fh]
  struct tagNMLVASYNCDRAWN *v17; // [rsp+90h] [rbp+37h] BYREF
  int v18; // [rsp+98h] [rbp+3Fh] BYREF
  struct IItem *v19; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 117) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v17 + 10), &v19) >= 0 )
    {
      v18 = 0;
      v3 = *((_DWORD *)v17 + 8);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v18 = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v18 = v4 | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v12[0] = this;
        v12[1] = &v19;
        v12[2] = &v17;
        v12[3] = &v18;
        *(_QWORD *)v13 = retaddr;
        v14 = "shell\\shell32\\listviewhost.cpp";
        v15 = "OnIdealImageUnavailable";
        v16 = 7953;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
          1u,
          0);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
        v6 = lambda_41c4ed9580c4aa7bba470a4ccab8ad0c_::operator()((__int64)v12);
        v7 = v6;
        if ( v6 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (int)v10,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v13,
            v9);
        if ( *(_QWORD *)v10 )
          *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F1C,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v7);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 117) + 136LL))(
          *((_QWORD *)this + 117),
          v19,
          *(unsigned int *)(v5 + 32));
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
  }
  return 1LL;
}
