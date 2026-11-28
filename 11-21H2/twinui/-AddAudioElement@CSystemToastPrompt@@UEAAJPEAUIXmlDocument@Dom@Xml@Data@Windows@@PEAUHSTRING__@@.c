/*
 * XREFs of ?AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x1802EDAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BE784 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x1802ED580 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802ED630 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x1802ED688 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::AddAudioElement(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        __int64 *a3)
{
  __int64 (__fastcall **v3)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD); // rbx
  HSTRING *v7; // rax
  const unsigned __int16 *v8; // rdx
  int v9; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING *v12; // rax
  __int64 (__fastcall **v13)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v14)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING, __int64 *); // rdi
  HSTRING *v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-28h] BYREF

  v3 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
  v21 = 0LL;
  v6 = (__int64 (__fastcall *)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD))v3[9];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  v7 = Windows::Internal::StringReference::StringReference(string, L"audio");
  v9 = v6(a2, *v7, &v21);
  if ( v9 >= 0 )
  {
    v10 = v21;
    v11 = (*v21)[8];
    v12 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[4])v8);
    v9 = v11(v10, (GUID *)*v12, a3);
    if ( v9 >= 0 )
    {
      v25 = 0LL;
      v9 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
             &v21,
             &v25);
      if ( v9 >= 0 )
      {
        v13 = *(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a2;
        v23 = 0LL;
        v14 = *v13;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        v9 = v14(a2, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v23);
        if ( v9 >= 0 )
        {
          v15 = v23;
          v22 = 0LL;
          v16 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v23 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          v17 = Windows::Internal::StringReference::StringReference(string, L"/toast");
          v9 = v16(v15, *v17, &v22);
          if ( v9 >= 0 )
          {
            v18 = v22;
            v24 = 0LL;
            v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 176LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
            v9 = v19(v18, v25, &v24);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v9;
}
