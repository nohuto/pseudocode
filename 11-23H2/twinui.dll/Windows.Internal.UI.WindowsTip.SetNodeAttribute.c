/*
 * XREFs of ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNodeAttribute(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 (__fastcall **v5)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-78h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-70h] BYREF
  const WCHAR *v17; // [rsp+30h] [rbp-68h] BYREF
  HSTRING_HEADER v18; // [rsp+38h] [rbp-60h] BYREF
  HSTRING_HEADER v19; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = a2;
  v16 = a3;
  v5 = *this;
  v15 = 0LL;
  v6 = *v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v7 = v6((Windows::Internal::UI::WindowsTip *)this, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = v15;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v15 + 64LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v16)[1].Reserved.Reserved1;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, &v17);
    v7 = v11(v10, v13[1].Reserved.Reserved1, Reserved1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 50LL;
  }
  else
  {
    v9 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v8;
}
