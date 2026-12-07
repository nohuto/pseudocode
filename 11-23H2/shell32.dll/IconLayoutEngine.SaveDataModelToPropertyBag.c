/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  DWORD LowPart; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  *(_QWORD *)v10 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    v8 = 2147942414LL;
    v9 = 127LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v8);
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 130LL;
LABEL_11:
    v8 = (unsigned int)v4;
    goto LABEL_12;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LowPart = pui.LowPart;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    (int *)1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0x65u,
    (int *)LowPart);
  v4 = IStream_Reset(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 138LL;
    goto LABEL_11;
  }
  v4 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 28), L"IconLayouts", v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 140LL;
    goto LABEL_11;
  }
  v4 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 28), L"IconNameVersion", *((_DWORD *)this + 50));
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 141LL;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10);
  return v5;
}
