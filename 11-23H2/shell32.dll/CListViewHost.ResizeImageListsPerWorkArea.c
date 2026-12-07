/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator()
 *     wil::details::ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___::_ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___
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
  int v10; // eax
  int v12[2]; // [rsp+20h] [rbp-60h] BYREF
  int v13[2]; // [rsp+28h] [rbp-58h] BYREF
  int v14; // [rsp+34h] [rbp-4Ch]
  CListViewHost *v15; // [rsp+38h] [rbp-48h] BYREF
  char v16; // [rsp+40h] [rbp-40h]
  unsigned int v17[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v18; // [rsp+50h] [rbp-30h]
  const char *v19; // [rsp+58h] [rbp-28h]
  __int16 v20; // [rsp+60h] [rbp-20h]
  struct _IMAGELIST *v21; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_QWORD *)this + 117) )
  {
    *((_BYTE *)this + 1012) = 1;
    v15 = this;
    v16 = 1;
    SHComputeDPI(*((HWND *)this + 107), v12, 0LL);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, v12[0]);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 80LL))(
           *((_QWORD *)this + 117),
           PhysicalIconSizeAdjustedForDPI);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4316LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3);
LABEL_18:
      wil::details::ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___::_ScopeExitFn__lambda_747e36aab108c32591ecb06ca784e731___((__int64 *)&v15);
      return (unsigned int)v4;
    }
    v21 = 0LL;
    v5 = *((_QWORD *)this + 117);
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v5 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    v7 = v6(v5, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v21);
    if ( v7 >= 0 )
    {
      v8 = CListViewHost::SetDefaultImageList(this, v21);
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
        4318LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
      v8 = CListViewHost::SetDefaultImageList(this, 0LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 4325LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        goto LABEL_18;
      }
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v12 = this;
      *(_QWORD *)v17 = retaddr;
      v18 = "shell\\shell32\\listviewhost.cpp";
      v19 = "ResizeImageListsPerWorkArea";
      v20 = 4331;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
      v10 = lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator()((CListViewHost **)v12);
      v4 = v10;
      if ( v10 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v10,
          (__int64)v13,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (__int64)v17);
      }
      if ( *(_QWORD *)v13 )
      {
        *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
      }
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4359LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4);
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v21);
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    *((_BYTE *)this + 1012) = 0;
  }
  return 0LL;
}
