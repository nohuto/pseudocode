/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800CABE4
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18008FE10 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C9710 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180091910 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___ @ 0x1801293A0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153__.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  bool v2; // dl
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  const char *v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_QWORD *)this + 117) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v8 = retaddr;
      v9 = "shell\\shell32\\listviewhost.cpp";
      v10 = "ReleaseImageServices";
      v11 = 4440;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v2);
      v3 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___(this);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1089,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v3,
          v6[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x115A,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)v4,
          v6[0]);
        wil::details::ReportFeatureError(
          (wil::details *)v4,
          (int)v6,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v8,
          *(const struct DiagnosticsInfo **)v6);
      }
      if ( *(_QWORD *)v6 )
        *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 152LL))(
      *((_QWORD *)this + 117),
      *((unsigned int *)this + 236));
    *((_DWORD *)this + 236) = 0;
    v5 = *((_QWORD *)this + 117);
    *((_QWORD *)this + 117) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
