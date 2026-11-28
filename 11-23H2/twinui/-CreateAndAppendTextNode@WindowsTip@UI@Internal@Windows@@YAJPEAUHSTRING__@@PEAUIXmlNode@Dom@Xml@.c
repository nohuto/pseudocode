/*
 * XREFs of ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803AB968
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B18A0 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B39FC (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DA94C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
        Windows::Internal::UI::WindowsTip *this,
        __int64 *a2,
        struct Windows::Data::Xml::Dom::IXmlNode *a3,
        struct Windows::Data::Xml::Dom::IXmlNode **a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, Windows::Internal::UI::WindowsTip *, _QWORD); // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, __int64, __int64 *); // rbx
  int v16; // eax
  __int64 v18[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+40h] BYREF
  __int64 v22; // [rsp+78h] [rbp+48h] BYREF

  v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  v4 = *a2;
  v18[0] = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 144);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v18);
  v8 = v7(a2, v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v18[0];
    v21 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, _QWORD))(*(_QWORD *)v18[0] + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    v12 = v11(v10, this, &v21);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v20 = 0LL;
      v13 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v21,
              &v20);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v14 = *a2;
        v22 = 0LL;
        v15 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v14 + 176);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        v16 = v15(a2, v20, &v22);
        v9 = v16;
        if ( v16 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          v9 = 0;
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x41,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v18);
  return v9;
}
