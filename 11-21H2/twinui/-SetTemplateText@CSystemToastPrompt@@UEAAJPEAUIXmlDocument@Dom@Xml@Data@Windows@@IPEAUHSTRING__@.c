/*
 * XREFs of ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1802EE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BE784 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     _RemoveAllChildren @ 0x1802EED78 (_RemoveAllChildren.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1802EEF30 (-_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::SetTemplateText(
        CSystemToastPrompt *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *),
        unsigned int a3,
        HSTRING a4)
{
  __int64 (__fastcall **v4)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  CSystemToastPrompt *v12; // rcx
  __int64 (__fastcall **v13)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v14)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, __int64 *); // rdi
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *a2;
  v20 = 0LL;
  v8 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v9 = v8((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v20);
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW(v25, 260LL, L"/toast/visual/binding/text[number(@id) = '%d']", a3);
    if ( v9 >= 0 )
    {
      v10 = v20;
      v18 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v24,
        (const WCHAR *)v25);
      v9 = v11(v10, v24[0], &v18);
      if ( v9 >= 0 )
      {
        RemoveAllChildren(v18);
        string = 0LL;
        v9 = CSystemToastPrompt::_SanitizeStringForXml(v12, a4, &string);
        if ( v9 >= 0 )
        {
          v13 = *a2;
          v19 = 0LL;
          v14 = v13[11];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          v9 = v14((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, (GUID *)string, (__int64 *)&v19);
          if ( v9 >= 0 )
          {
            v22 = 0LL;
            v21 = 0LL;
            v9 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                   &v19,
                   &v22);
            if ( v9 >= 0 )
            {
              v15 = v18;
              v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 176LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
              v9 = v16(v15, v22, &v21);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return (unsigned int)v9;
}
