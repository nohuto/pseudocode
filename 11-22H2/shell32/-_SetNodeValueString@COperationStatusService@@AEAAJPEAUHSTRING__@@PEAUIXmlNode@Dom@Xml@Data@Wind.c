/*
 * XREFs of ?_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlDocument@4567@@Z @ 0x180405028
 * Callers:
 *     ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804056D4 (-_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C31A4 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COperationStatusService::_SetNodeValueString(
        COperationStatusService *this,
        HSTRING a2,
        struct Windows::Data::Xml::Dom::IXmlNode *a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  __int64 (__fastcall *v7)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD); // rbx
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD))(*(_QWORD *)a4 + 88LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v8 = v7(a4, a2, &v10);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(&v10, &v11);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, __int64 *))(*(_QWORD *)a3 + 176LL))(
             a3,
             v11,
             &v12);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
