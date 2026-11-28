/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180078680
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007937C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180078D80 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015755C (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015BD44 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int32 v6; // r15d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  __int64 v10; // rax
  __int64 (*v11)(void); // rax
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  BSTR v15; // rax
  const char *v16; // r9
  OLECHAR *v17; // rdi
  BSTR v18; // rax
  const char *v19; // r9
  OLECHAR *v20; // rsi
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  __int32 v29; // eax
  __int64 v30; // rax
  __int64 v31; // rbx
  int (__fastcall *v32)(__int64, BSTR *); // r14
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // xmm0_8
  unsigned __int64 v35; // r8
  int ppv; // [rsp+20h] [rbp-F8h]
  LPVOID v37; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v38; // [rsp+38h] [rbp-E0h] BYREF
  __int64 *v39; // [rsp+40h] [rbp-D8h] BYREF
  __int64 *v40; // [rsp+48h] [rbp-D0h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v42; // [rsp+60h] [rbp-B8h]
  __int64 v43; // [rsp+70h] [rbp-A8h]
  BSTR v44; // [rsp+80h] [rbp-98h] BYREF
  BSTR v45; // [rsp+88h] [rbp-90h] BYREF
  __m128i v46; // [rsp+90h] [rbp-88h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-78h]
  int v48[4]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-58h]
  __m128i v50; // [rsp+D0h] [rbp-48h]
  __int64 v51; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v53; // [rsp+120h] [rbp+8h] BYREF
  __int32 v54; // [rsp+138h] [rbp+20h] BYREF

  *a1 = -1;
  v37 = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &v37);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
      (const char *)(unsigned int)v7,
      ppv);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
    return v8;
  }
  v42.m128i_i16[0] = 0;
  v10 = *(_QWORD *)v37;
  *(__m128i *)v48 = v42;
  v49 = v43;
  v50 = v42;
  v51 = v43;
  v46 = v42;
  v47 = v43;
  v11 = *(__int64 (**)(void))(v10 + 80);
  try
  {
    v12 = v11();
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v12,
        (int)v48);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
      return v13;
    }
    v15 = SysAllocStringLen(*(const OLECHAR **)a2, *(_DWORD *)(a2 + 8));
    v17 = v15;
    if ( !v15 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        v16);
    v45 = v15;
    v18 = SysAllocStringLen(*(const OLECHAR **)a3, *(_DWORD *)(a3 + 8));
    v20 = v18;
    if ( !v18 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x39,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        v19);
    v44 = v18;
    v40 = 0LL;
    v21 = *(_QWORD *)v37;
    v40 = 0LL;
    v22 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(v21 + 56))(v37, v17, &v40);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v22,
        (int)v48);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v40);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v44);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v45);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
      return v23;
    }
    v39 = 0LL;
    v24 = *v40;
    v39 = 0LL;
    v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v24 + 112))(v40, 0LL, &v39);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v25,
        (int)v48);
      if ( v39 )
        (*(void (**)(void))(*v39 + 16))();
      if ( v40 )
        (*(void (**)(void))(*v40 + 16))();
      SysFreeString(v20);
      SysFreeString(v17);
      if ( v37 )
        (*(void (**)(void))(*(_QWORD *)v37 + 16LL))();
      return v26;
    }
    v54 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64 *, __int32 *))(*v39 + 56))(v39, &v54);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v27,
        (int)v48);
      if ( v39 )
        (*(void (**)(void))(*v39 + 16))();
      if ( v40 )
        (*(void (**)(void))(*v40 + 16))();
      SysFreeString(v20);
      SysFreeString(v17);
      if ( v37 )
        (*(void (**)(void))(*(_QWORD *)v37 + 16LL))();
      return v28;
    }
    v29 = v54;
    if ( !v54 )
    {
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v40);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v44);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v45);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
      return 0LL;
    }
    while ( 1 )
    {
      if ( v6 > v29 )
      {
LABEL_46:
        if ( v39 )
          (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
        if ( v40 )
          (*(void (__fastcall **)(__int64 *))(*v40 + 16))(v40);
        if ( v20 )
          SysFreeString(v20);
        if ( v17 )
          SysFreeString(v17);
        if ( v37 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v37 + 16LL))(v37);
        return 0LL;
      }
      v38 = 0LL;
      v42.m128i_i16[0] = 3;
      v42.m128i_i32[2] = v6;
      v30 = *v39;
      v38 = 0LL;
      v46 = v42;
      v47 = v43;
      if ( (*(int (__fastcall **)(__int64 *, __m128i *, __int64 *))(v30 + 64))(v39, &v46, &v38) < 0 )
        goto LABEL_32;
      bstrString[0] = 0LL;
      v31 = v38;
      v32 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v38 + 56LL);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
        bstrString,
        0LL);
      if ( v32(v31, bstrString) < 0 )
        goto LABEL_34;
      v33 = -1LL;
      do
        ++v33;
      while ( bstrString[0][v33] );
      v42 = *(__m128i *)a3;
      v34 = _mm_srli_si128(v42, 8).m128i_u64[0];
      v35 = v33;
      if ( v33 >= v34 )
        v35 = v34;
      if ( !(unsigned int)_o__wcsnicmp(v42.m128i_i64[0], bstrString[0], v35) && (_DWORD)v34 == (_DWORD)v33 )
        break;
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
LABEL_61:
      ++v6;
      v29 = v54;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 80LL))(v38, &v53) >= 0 )
    {
      *a1 = (_WORD)v53 != 0;
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      goto LABEL_46;
    }
LABEL_34:
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
LABEL_32:
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v38);
    goto LABEL_61;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x66,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                           v14);
  }
  return result;
}
