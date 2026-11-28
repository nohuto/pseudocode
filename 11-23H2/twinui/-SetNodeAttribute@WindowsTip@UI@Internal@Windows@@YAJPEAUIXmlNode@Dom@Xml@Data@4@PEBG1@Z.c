/*
 * XREFs of ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B0EE0
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B18A0 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803B3634 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B39FC (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNodeAttribute(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        const WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  __int64 (__fastcall **v5)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-78h] BYREF
  const WCHAR *v18; // [rsp+28h] [rbp-70h] BYREF
  const WCHAR *v19; // [rsp+30h] [rbp-68h] BYREF
  HSTRING_HEADER v20; // [rsp+38h] [rbp-60h] BYREF
  HSTRING_HEADER v21; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = a2;
  v18 = a3;
  v5 = *this;
  v17 = 0LL;
  v6 = *v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v7 = v6((Windows::Internal::UI::WindowsTip *)this, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v17);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = v17;
    v12 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v17 + 64LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v18, v8)[1].Reserved.Reserved1;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v19, v14);
    v7 = v12(v11, v15[1].Reserved.Reserved1, Reserved1);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 50LL;
  }
  else
  {
    v10 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return v9;
}
