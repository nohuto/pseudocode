/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801D1F2A
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180091E2C (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _lambda_874059bb466122debd8f682eb5109e59_::operator() @ 0x180129A90 (_lambda_874059bb466122debd8f682eb5109e59_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // r8
  bool v6; // dl
  int v7; // eax
  int v8; // ebx
  const struct DiagnosticsInfo *v10; // [rsp+20h] [rbp-39h]
  int v11[2]; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+4Ch] [rbp-Dh]
  _QWORD v13[4]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v14[2]; // [rsp+70h] [rbp+17h] BYREF
  const char *v15; // [rsp+78h] [rbp+1Fh]
  const char *v16; // [rsp+80h] [rbp+27h]
  __int16 v17; // [rsp+88h] [rbp+2Fh]
  struct tagNMLVASYNCDRAWN *v18; // [rsp+90h] [rbp+37h] BYREF
  int v19; // [rsp+98h] [rbp+3Fh] BYREF
  struct IItem *v20; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 117) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v18 + 10), &v20) >= 0 )
    {
      v19 = 0;
      v3 = *((_DWORD *)v18 + 8);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v19 = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v19 = v4 | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v13[0] = this;
        v13[1] = &v20;
        v13[2] = &v18;
        v13[3] = &v19;
        *(_QWORD *)v14 = retaddr;
        v15 = "shell\\shell32\\listviewhost.cpp";
        v16 = "OnIdealImageUnavailable";
        v17 = 8508;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
          1u,
          0);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v6);
        v7 = lambda_874059bb466122debd8f682eb5109e59_::operator()((__int64)v13);
        v8 = v7;
        if ( v7 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v7,
            (int)v11,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v14,
            v10);
        if ( *(_QWORD *)v11 )
          *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2147,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v8);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 117) + 136LL))(
          *((_QWORD *)this + 117),
          v20,
          *(unsigned int *)(v5 + 32));
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  }
  return 1LL;
}
