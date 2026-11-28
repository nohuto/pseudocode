/*
 * XREFs of ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BC368
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x1800BB7E8 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800BBF98 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180218E28 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005A00C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180072B68 (--4-$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::InitializeFromFile(__int64 a1, __m128i *a2)
{
  const WCHAR *v4; // rax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  void *ppvObject; // [rsp+20h] [rbp-48h] BYREF
  IStream *ppstm; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v18[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    ppstm = 0LL;
    v4 = (const WCHAR *)std::wstring::wstring(v18, a2);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    v5 = SHCreateStreamOnFileW(v4, 0, &ppstm);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v5);
      if ( ppstm )
        ((void (*)(void))ppstm->Release)();
      result = (unsigned int)v5;
    }
    else
    {
      ppvObject = 0LL;
      v6 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v6);
        if ( ppvObject )
          (*(void (**)(void))(*(_QWORD *)ppvObject + 16LL))();
        if ( ppstm )
          ((void (*)(void))ppstm->Release)();
        result = v7;
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2E,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v8);
          if ( ppvObject )
            (*(void (**)(void))(*(_QWORD *)ppvObject + 16LL))();
          if ( ppstm )
            ((void (*)(void))ppstm->Release)();
          result = v9;
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 2LL);
          v11 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2F,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v10);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppvObject);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
            result = v11;
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
            v13 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x30,
                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v12);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppvObject);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
              result = v13;
            }
            else
            {
              std::wstring::assign<std::wstring_view,0>((void **)(a1 + 16), a2);
              wil::com_ptr_t<IStream,wil::err_exception_policy>::operator=((__int64 *)(a1 + 56), (__int64 *)&ppstm);
              wil::com_ptr_t<IStream,wil::err_exception_policy>::operator=((__int64 *)(a1 + 48), (__int64 *)&ppvObject);
              if ( ppvObject )
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
              if ( ppstm )
                ((void (__fastcall *)(IStream *))ppstm->Release)(ppstm);
              result = 0LL;
            }
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x38,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v14);
  }
  return result;
}
