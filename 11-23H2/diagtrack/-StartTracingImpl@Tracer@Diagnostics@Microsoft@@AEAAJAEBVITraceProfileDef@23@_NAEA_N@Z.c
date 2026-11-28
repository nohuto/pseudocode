/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007235C
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180072FBC (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18006F120 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180105C1C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180105F94 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180112B68 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x180134AB8 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014DC40 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x180166BBC (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl(
        OLECHAR *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        char a3,
        bool *a4)
{
  int CurrentTraceProfileCollection; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  __int64 result; // rax
  _QWORD *v11; // r14
  const OLECHAR *v12; // rdi
  const OLECHAR *v13; // rdx
  BSTR *bstr; // rax
  int v15; // esi
  _QWORD *v16; // rsi
  BSTR *v17; // rax
  int v18; // edi
  OLECHAR *v19; // rcx
  OLECHAR *v20; // rax
  const OLECHAR *v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // edi
  __int64 v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  int v38; // [rsp+20h] [rbp-88h]
  BSTR v39[2]; // [rsp+30h] [rbp-78h] BYREF
  BSTR bstrString[3]; // [rsp+40h] [rbp-68h] BYREF
  char v41; // [rsp+58h] [rbp-50h]
  _QWORD v42[4]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  bstrString[2] = this;
  v41 = 1;
  *(_BYTE *)this = a3;
  *a4 = 0;
  *((_BYTE *)this + 176) = 0;
  try
  {
    CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                                      (Microsoft::Diagnostics::Tracer *)this,
                                      1);
    v9 = CurrentTraceProfileCollection;
    if ( CurrentTraceProfileCollection == -984076288 )
    {
      v11 = this + 100;
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 100);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 100);
      v12 = this + 48;
      v13 = this + 48;
      if ( *((_QWORD *)this + 15) >= 8uLL )
        v13 = *(const OLECHAR **)v12;
      bstr = wil::make_bstr(bstrString, v13);
      v15 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_b98b53f3_83ba_4837_8946_e886be8d4003, 0LL, 1LL);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x228,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v15,
          (int)&GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return (unsigned int)v15;
      }
      v16 = this + 104;
      if ( *((_QWORD *)this + 26) )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          this + 104,
          bstrString);
        (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString[0] + 32LL))(bstrString[0]);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 104);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 104);
      if ( *((_QWORD *)this + 15) >= 8uLL )
        v12 = *(const OLECHAR **)v12;
      v17 = wil::make_bstr(bstrString, v12);
      v18 = WPRCCreateInstanceUnderInstanceName(*v17, &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4, 0LL, 1LL);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v18,
          (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return (unsigned int)v18;
      }
      v19 = (OLECHAR *)((char *)a2 + 32);
      if ( *((_QWORD *)a2 + 7) >= 0x10uLL )
        v19 = *(OLECHAR **)v19;
      v20 = (OLECHAR *)*((_QWORD *)a2 + 6);
      bstrString[0] = v19;
      bstrString[1] = v20;
      v21 = (const OLECHAR *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                               v42,
                               (__int64)bstrString);
      if ( *((_QWORD *)v21 + 3) >= 8uLL )
        v21 = *(const OLECHAR **)v21;
      wil::make_bstr(v39, v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
      v22 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v16 + 208LL))(*v16, v39[0]);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v22,
          (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return v23;
      }
      v24 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v16 + 152LL))(*v16, (char *)this + 160);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v24,
          (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return v25;
      }
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v11 + 56LL))(*v11, *v16, 0xFFFFFFFFLL);
      v28 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v26,
          (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return v28;
      }
      if ( !*((_BYTE *)this + 1) )
      {
        v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 72LL))(
                *((_QWORD *)this + 23),
                *v11);
        v35 = v34;
        if ( v34 < 0 && v34 != -984076287 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x243,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v34,
            (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
          Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
          return v35;
        }
      }
      if ( *(_BYTE *)this || *((_BYTE *)this + 1) )
      {
        bstrString[0] = 0LL;
        if ( !(unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(
                                 this + 92,
                                 v27,
                                 bstrString) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x250,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x80004005LL,
            (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
          Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
          return 2147500037LL;
        }
        v29 = *(_QWORD *)bstrString[0];
        if ( *(_BYTE *)this )
        {
          v30 = (*(__int64 (__fastcall **)(BSTR, _QWORD))(v29 + 56))(bstrString[0], *v11);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x253,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v30,
              (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
            Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
            return v31;
          }
        }
        else
        {
          v36 = (*(__int64 (__fastcall **)(BSTR, _QWORD))(v29 + 72))(bstrString[0], *v11);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x257,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v36,
              (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
            Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
            return v37;
          }
        }
        if ( bstrString[0] )
          (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString[0] + 16LL))(bstrString[0]);
      }
      v32 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
              (Microsoft::Diagnostics::Tracer *)this,
              1);
      v33 = v32;
      if ( v32 >= 0 )
      {
        if ( v39[0] )
          SysFreeString(v39[0]);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v32,
        (int)&GUID_c732a38e_0699_4acc_9070_a0a43f568e34);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v39);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      result = v33;
    }
    else
    {
      if ( CurrentTraceProfileCollection >= 0 )
      {
        *a4 = 1;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)CurrentTraceProfileCollection,
        v38);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
