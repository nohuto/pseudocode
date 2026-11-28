/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8
 * Callers:
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18005FC20 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800DFA94 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1804AC714 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800607CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x1800608A8 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006132C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_e76fa552b8bbd328c864ced133d05463_::operator() @ 0x18012025C (_lambda_e76fa552b8bbd328c864ced133d05463_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14[2]; // [rsp+20h] [rbp-60h] BYREF
  int v15[2]; // [rsp+28h] [rbp-58h] BYREF
  int v16; // [rsp+34h] [rbp-4Ch]
  unsigned int v17[2]; // [rsp+38h] [rbp-48h] BYREF
  const char *v18; // [rsp+40h] [rbp-40h]
  const char *v19; // [rsp+48h] [rbp-38h]
  __int16 v20; // [rsp+50h] [rbp-30h]
  CListViewHost *v21; // [rsp+58h] [rbp-28h]
  char v22; // [rsp+60h] [rbp-20h]
  struct _IMAGELIST *v23; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*((_QWORD *)this + 117) )
    return 0LL;
  *((_BYTE *)this + 1012) = 1;
  v21 = this;
  v22 = 1;
  SHComputeDPI(*((HWND *)this + 107), v14, 0LL);
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, v14[0]);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 80LL))(
         *((_QWORD *)this + 117),
         PhysicalIconSizeAdjustedForDPI);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v23 = 0LL;
    v6 = *((_QWORD *)this + 117);
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v6 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    v8 = v7(v6, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v23);
    if ( v8 >= 0 )
    {
      v12 = CListViewHost::SetDefaultImageList(this, v23);
      v5 = v12;
      if ( v12 < 0 )
      {
        v10 = (unsigned int)v12;
        v11 = 3845LL;
        goto LABEL_17;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF03,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v8);
      v9 = CListViewHost::SetDefaultImageList(this, 0LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = (unsigned int)v9;
        v11 = 3850LL;
        goto LABEL_17;
      }
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v5 = 0;
      goto LABEL_19;
    }
    *(_QWORD *)v14 = this;
    *(_QWORD *)v17 = retaddr;
    v18 = "shell\\shell32\\listviewhost.cpp";
    v19 = "ResizeImageListsPerWorkArea";
    v20 = 3856;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
    v13 = lambda_e76fa552b8bbd328c864ced133d05463_::operator()(v14);
    v5 = v13;
    if ( v13 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v13,
        (int)v15,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (unsigned int)v17,
        *(const struct DiagnosticsInfo **)v14);
    if ( *(_QWORD *)v15 )
      *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    if ( v5 >= 0 )
      goto LABEL_19;
    v10 = (unsigned int)v5;
    v11 = 3884LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v10);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF01,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
LABEL_20:
  *((_BYTE *)this + 1012) = 0;
  return (unsigned int)v5;
}
