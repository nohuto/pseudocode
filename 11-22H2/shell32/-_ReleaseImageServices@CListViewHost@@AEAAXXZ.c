/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800937D4
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180091670 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800939A0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800A6900 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35___ @ 0x180127D74 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35__.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rdx
  bool v3; // dl
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v10; // [rsp+38h] [rbp-20h]
  const char *v11; // [rsp+40h] [rbp-18h]
  __int16 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_QWORD *)this + 117) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v9 = retaddr;
      v10 = "shell\\shell32\\listviewhost.cpp";
      v11 = "ReleaseImageServices";
      v12 = 4493;
      LOBYTE(v2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        v2,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v3);
      v4 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35___(this);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10BE,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          v7[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x118F,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)v5,
          v7[0]);
        wil::details::ReportFeatureError(
          (wil::details *)v5,
          (int)v7,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v9,
          *(const struct DiagnosticsInfo **)v7);
      }
      if ( *(_QWORD *)v7 )
        *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 152LL))(
      *((_QWORD *)this + 117),
      *((unsigned int *)this + 236));
    *((_DWORD *)this + 236) = 0;
    v6 = *((_QWORD *)this + 117);
    *((_QWORD *)this + 117) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
