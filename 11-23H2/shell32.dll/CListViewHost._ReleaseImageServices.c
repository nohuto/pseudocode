/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  int *v2; // r9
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
  CListViewHost *v13; // [rsp+60h] [rbp+8h] BYREF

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
        0,
        v2);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
      v13 = this;
      v3 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___(this, &v13);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4233LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v3);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4442LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)v4);
        wil::details::ReportFeatureError(
          (wil::details *)v4,
          (__int64)v6,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (__int64)v8);
      }
      if ( *(_QWORD *)v6 )
      {
        *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 152LL))(
      *((_QWORD *)this + 117),
      *((unsigned int *)this + 236));
    *((_DWORD *)this + 236) = 0;
    v5 = *((_QWORD *)this + 117);
    *((_QWORD *)this + 117) = 0LL;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
