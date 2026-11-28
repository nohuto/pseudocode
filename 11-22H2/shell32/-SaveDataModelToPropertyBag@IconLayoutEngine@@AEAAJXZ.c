/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800AA27C
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800AA238 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB704 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12[2]; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  *(_QWORD *)v12 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    v10 = 2147942414LL;
    v11 = 127LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v10,
      v12[0]);
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 130LL;
LABEL_11:
    v10 = (unsigned int)v4;
    goto LABEL_12;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    v6,
    0LL);
  LOBYTE(v7) = 101;
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    v8,
    v7);
  v4 = IStream_Reset(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 138LL;
    goto LABEL_11;
  }
  v4 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 28), L"IconLayouts", v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 140LL;
    goto LABEL_11;
  }
  v4 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 28), L"IconNameVersion", *((_DWORD *)this + 50));
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 141LL;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
  return v5;
}
