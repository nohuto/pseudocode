/*
 * XREFs of ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802F763C
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F5910 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F82B8 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801583E8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1802F6BC0 (-FullName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@win.c)
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageId@ApplicationModel@Windows@3@XZ @ 0x1802F6C14 (-Id@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBAIXZ @ 0x1802F73A0 (-Size@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UPackage@ApplicationMo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // r15
  __int64 v4; // r12
  unsigned int v5; // r14d
  unsigned int v6; // esi
  struct IUnknown *v7; // rdx
  int v8; // r13d
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, void **); // rbx
  void **v11; // rax
  int v12; // eax
  __int64 *v13; // rax
  __int64 *v14; // rax
  __m128i *v15; // rax
  wil *v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  int v22; // [rsp+24h] [rbp-214h]
  int v24; // [rsp+28h] [rbp-210h]
  __int64 v26[2]; // [rsp+30h] [rbp-208h] BYREF
  __int64 v27; // [rsp+40h] [rbp-1F8h]
  __int128 v28; // [rsp+50h] [rbp-1E8h]
  __m128i v29; // [rsp+60h] [rbp-1D8h] BYREF
  void *v30; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-1C0h] BYREF
  __m128i v32; // [rsp+80h] [rbp-1B8h] BYREF
  __m128i v33; // [rsp+90h] [rbp-1A8h] BYREF
  __m128i v34; // [rsp+A0h] [rbp-198h]
  __m128i v35; // [rsp+B0h] [rbp-188h]
  _BYTE v36[16]; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-168h] BYREF
  _BYTE v38[16]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-148h] BYREF
  _BYTE v40[32]; // [rsp+1E0h] [rbp-58h] BYREF

  v3 = a3;
  v4 = a2;
  v27 = a2;
  v5 = 0;
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Size(a3) )
  {
    *(_QWORD *)&v28 = L"dependencies";
    *((_QWORD *)&v28 + 1) = 12LL;
    v29 = (__m128i)v28;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, (__int64)v36, (__int128 *)v29.m128i_i8);
    *(_QWORD *)&v28 = v3;
    v6 = 0;
    v22 = 0;
    v8 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Size(v3);
    v24 = v8;
    while ( v6 != v8 )
    {
      v26[0] = 0LL;
      v9 = *v3;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)*v3 + 48LL);
      v11 = winrt::put_abi((winrt *)v26, v7);
      v12 = v10(v9, v6, v11);
      winrt::check_hresult(v12);
      v5 = v5 & 0xFFFFFFFC | 1;
      try
      {
        v13 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
                v26,
                &v31);
        v14 = winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
                v13,
                &v30);
        v15 = (__m128i *)winrt::hstring::operator std::wstring_view(v14, &v37);
        v34.m128i_i64[0] = (__int64)L"dependency";
        v34.m128i_i64[1] = 10LL;
        v32 = *v15;
        v33 = v34;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, (__int128 *)v33.m128i_i8, &v32);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v31);
      }
      catch ( ... )
      {
        v17 = wil::ResultFromCaughtException(v16);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v38);
        v18 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v39, (__int64)L"Error: 0x");
        v19 = std::wostream::operator<<(v18, std::hex);
        std::wostream::operator<<(v19, v17);
        v20 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                          (__int64)v38,
                          (__int64)v40);
        v21 = v20[2];
        if ( v20[3] >= 8uLL )
          v20 = (_QWORD *)*v20;
        v35.m128i_i64[0] = (__int64)v20;
        v35.m128i_i64[1] = v21;
        v29.m128i_i64[0] = (__int64)L"dependency";
        v29.m128i_i64[1] = 10LL;
        v33 = v35;
        v32 = v29;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v27, (__int128 *)v32.m128i_i8, &v33);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v38);
        v3 = (__int64 *)v28;
        v4 = v27;
        v6 = v22;
        v8 = v24;
      }
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v26);
      v22 = ++v6;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v36);
  }
}
