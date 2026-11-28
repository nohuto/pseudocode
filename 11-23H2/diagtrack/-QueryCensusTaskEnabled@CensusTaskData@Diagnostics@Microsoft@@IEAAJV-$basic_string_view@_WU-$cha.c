/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EFAA8
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF9BC (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180112B68 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180161868 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180271770 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, __int128 *a3)
{
  int v6; // r15d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(LPVOID); // rax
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
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rbx
  int (__fastcall *v32)(__int64, BSTR *); // r14
  unsigned __int64 v33; // rbx
  int v34; // r14d
  unsigned __int64 v35; // r8
  LPVOID ppv; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+38h] [rbp-E0h] BYREF
  __int64 *v38; // [rsp+40h] [rbp-D8h] BYREF
  __int64 *v39; // [rsp+48h] [rbp-D0h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v41; // [rsp+60h] [rbp-B8h]
  __int64 v42; // [rsp+70h] [rbp-A8h]
  BSTR v43; // [rsp+80h] [rbp-98h] BYREF
  BSTR v44; // [rsp+88h] [rbp-90h] BYREF
  __int128 v45; // [rsp+90h] [rbp-88h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-78h]
  int v47[4]; // [rsp+B0h] [rbp-68h]
  __int64 v48; // [rsp+C0h] [rbp-58h]
  __int128 v49; // [rsp+D0h] [rbp-48h]
  __int64 v50; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v52; // [rsp+120h] [rbp+8h] BYREF
  int v53; // [rsp+138h] [rbp+20h] BYREF

  *a1 = -1;
  ppv = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
    return v8;
  }
  LOWORD(v41) = 0;
  v10 = *(_QWORD *)ppv;
  *(_OWORD *)v47 = v41;
  v48 = v42;
  v49 = v41;
  v50 = v42;
  v45 = v41;
  v46 = v42;
  v11 = *(__int64 (__fastcall **)(LPVOID))(v10 + 80);
  try
  {
    v12 = v11(ppv);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v12);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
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
    v44 = v15;
    v18 = SysAllocStringLen(*(const OLECHAR **)a3, *((_DWORD *)a3 + 2));
    v20 = v18;
    if ( !v18 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x39,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        v19);
    v43 = v18;
    v39 = 0LL;
    v21 = *(_QWORD *)ppv;
    v39 = 0LL;
    v22 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(v21 + 56))(ppv, v17, &v39);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v22);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v43);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v44);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
      return v23;
    }
    v38 = 0LL;
    v24 = *v39;
    v38 = 0LL;
    v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v24 + 112))(v39, 0LL, &v38);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v25);
      if ( v38 )
        (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
      if ( v39 )
        (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
      SysFreeString(v20);
      SysFreeString(v17);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return v26;
    }
    v53 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v38 + 56))(v38, &v53);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v27);
      if ( v38 )
        (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
      if ( v39 )
        (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
      SysFreeString(v20);
      SysFreeString(v17);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return v28;
    }
    v29 = v53;
    if ( !v53 )
    {
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v38);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v43);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v44);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
      return 0LL;
    }
    while ( 1 )
    {
      if ( v6 > v29 )
      {
LABEL_46:
        if ( v38 )
          (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
        if ( v39 )
          (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
        if ( v20 )
          SysFreeString(v20);
        if ( v17 )
          SysFreeString(v17);
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return 0LL;
      }
      v37 = 0LL;
      LOWORD(v41) = 3;
      DWORD2(v41) = v6;
      v30 = *v38;
      v37 = 0LL;
      v45 = v41;
      v46 = v42;
      if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v30 + 64))(v38, &v45, &v37) < 0 )
        goto LABEL_32;
      bstrString[0] = 0LL;
      v31 = v37;
      v32 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v37 + 56LL);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
        bstrString,
        0LL);
      if ( v32(v31, bstrString) < 0 )
        goto LABEL_34;
      v41 = *a3;
      v33 = -1LL;
      do
        ++v33;
      while ( bstrString[0][v33] );
      v34 = DWORD2(v41);
      v35 = v33;
      if ( v33 >= *((_QWORD *)&v41 + 1) )
        v35 = *((_QWORD *)&v41 + 1);
      if ( !(unsigned int)_o__wcsnicmp(v41, bstrString[0], v35) && v34 == (_DWORD)v33 )
        break;
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
LABEL_61:
      ++v6;
      v29 = v53;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 80LL))(v37, &v52) >= 0 )
    {
      *a1 = (_WORD)v52 != 0;
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      goto LABEL_46;
    }
LABEL_34:
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
LABEL_32:
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v37);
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
