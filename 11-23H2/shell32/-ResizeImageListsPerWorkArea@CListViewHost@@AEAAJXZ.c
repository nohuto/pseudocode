/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A754C
 * Callers:
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800A8510 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800D6238 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180561044 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x1800A778C (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A8170 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A8224 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator() @ 0x18012B494 (_lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     wil::details::ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___::_ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___ @ 0x18055E7E0 (wil--details--ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___--_ScopeExitFn__lambda_747e.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v3; // eax
  int v4; // edi
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  bool v10; // dl
  int v11; // eax
  int v13[2]; // [rsp+20h] [rbp-60h] BYREF
  int v14[2]; // [rsp+28h] [rbp-58h] BYREF
  int v15; // [rsp+34h] [rbp-4Ch]
  CListViewHost *v16; // [rsp+38h] [rbp-48h] BYREF
  char v17; // [rsp+40h] [rbp-40h]
  unsigned int v18[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v19; // [rsp+50h] [rbp-30h]
  const char *v20; // [rsp+58h] [rbp-28h]
  __int16 v21; // [rsp+60h] [rbp-20h]
  struct _IMAGELIST *v22; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_QWORD *)this + 117) )
  {
    *((_BYTE *)this + 1012) = 1;
    v16 = this;
    v17 = 1;
    SHComputeDPI(*((HWND *)this + 107), v13, 0LL);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, v13[0]);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 80LL))(
           *((_QWORD *)this + 117),
           PhysicalIconSizeAdjustedForDPI);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10DC,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3,
        v13[0]);
LABEL_18:
      wil::details::ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___::_ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___(&v16);
      return (unsigned int)v4;
    }
    v22 = 0LL;
    v5 = *((_QWORD *)this + 117);
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v5 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v7 = v6(v5, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v22);
    if ( v7 >= 0 )
    {
      v8 = CListViewHost::SetDefaultImageList(this, v22);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 4320LL;
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10DE,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7,
        v13[0]);
      v8 = CListViewHost::SetDefaultImageList(this, 0LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 4325LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v8,
          v13[0]);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        goto LABEL_18;
      }
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v13 = this;
      *(_QWORD *)v18 = retaddr;
      v19 = "shell\\shell32\\listviewhost.cpp";
      v20 = "ResizeImageListsPerWorkArea";
      v21 = 4331;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v10);
      v11 = lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator()(v13);
      v4 = v11;
      if ( v11 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v11,
          (int)v14,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v18,
          *(const struct DiagnosticsInfo **)v13);
      if ( *(_QWORD *)v14 )
        *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
      if ( v4 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1107,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          v13[0]);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v22);
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    *((_BYTE *)this + 1012) = 0;
  }
  return 0LL;
}
