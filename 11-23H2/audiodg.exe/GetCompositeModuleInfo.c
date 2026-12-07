/*
 * XREFs of ?GetCompositeModuleInfo@@YAXPEBGW4APO_TYPE@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEAUIComCatalog@@AEAV?$vector@EV?$allocator@E@std@@@3@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     ??$insert@PEBE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z
 *     ?GetModuleInfo@@YAXPEBGW4APO_TYPE@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall GetCompositeModuleInfo(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        struct IPropertyStore *a6)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  const char *v8; // r9
  char *v9; // rbx
  char **v10; // r12
  __int64 v11; // r8
  const char *v12; // r9
  _WORD *v13; // rbx
  void **cotaskmem_string_nothrow; // rdi
  __int64 v15; // rax
  _WORD *v16; // rdi
  void **v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _WORD *v21; // rsi
  void **v22; // r13
  __int64 v23; // rax
  const char *v24; // r9
  const char *v25; // r9
  __int64 v26; // r8
  const char *v27; // r9
  LPVOID v28; // [rsp+50h] [rbp-A8h] BYREF
  bool v29[2]; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v30[6]; // [rsp+5Ah] [rbp-9Eh] BYREF
  LPVOID v31; // [rsp+60h] [rbp-98h] BYREF
  LPVOID v32; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v33; // [rsp+70h] [rbp-88h]
  char **v34; // [rsp+78h] [rbp-80h]
  LPVOID pv; // [rsp+80h] [rbp-78h] BYREF
  LPVOID v36; // [rsp+88h] [rbp-70h] BYREF
  LPVOID v37; // [rsp+90h] [rbp-68h] BYREF
  __int64 v38; // [rsp+98h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-48h] BYREF
  _QWORD v42[8]; // [rsp+B8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v33 = 0;
  v6 = a5;
  while ( 1 )
  {
    v7 = *a3;
    if ( v33 >= (unsigned __int64)((a3[1] - *a3) >> 4) )
    {
      return;
    }
    try
    {
      v9 = (char *)(16LL * v33);
      v28 = v9;
      v10 = (char **)(v6 + 8);
      v34 = (char **)(v6 + 8);
      std::vector<unsigned char>::insert<unsigned char const *,0>(
        (_QWORD *)v6,
        &v38,
        *(char **)(v6 + 8),
        &v9[v7],
        (__int64)&v9[v7 + 16]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xFC,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v8);
      v6 = a5;
      v9 = (char *)v28;
      v10 = v34;
    }
    v31 = 0LL;
    v32 = 0LL;
    v28 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v28,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v32,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v31,
      0LL);
    GetModuleInfo(
      a1,
      a2,
      (const struct _GUID *)&v9[*a3],
      a4,
      (unsigned __int16 **)&v31,
      (unsigned __int16 **)&v32,
      (unsigned __int16 **)&v28,
      v29,
      a6);
    v13 = v31;
    if ( !v31 )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&pv,
                                            (char *)word_1400B7D70,
                                            v11,
                                            v12);
      if ( &v31 != cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v31,
          *cotaskmem_string_nothrow);
        *cotaskmem_string_nothrow = 0LL;
        v13 = v31;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      if ( !v13 )
      {
        break;
      }
    }
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v13[v15] );
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v39, *v10, v13, (__int64)&v13[v15 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x117,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v27);
      v6 = a5;
      v13 = v31;
      v10 = v34;
    }
    v16 = v32;
    if ( !v32 )
    {
      v17 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v36, (char *)word_1400B7D70, v26, v27);
      if ( &v32 != v17 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v32,
          *v17);
        *v17 = 0LL;
        v16 = v32;
      }
      if ( v36 )
      {
        CoTaskMemFree(v36);
      }
      if ( !v16 )
      {
        if ( v28 )
        {
          CoTaskMemFree(v28);
        }
        goto LABEL_26;
      }
    }
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v16[v18] );
    std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v40, *v10, v16, (__int64)&v16[v18 + 1]);
    v21 = v28;
    if ( !v28 )
    {
      v22 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v37, (char *)word_1400B7D70, v19, v20);
      if ( &v28 != v22 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v28,
          *v22);
        *v22 = 0LL;
        v21 = v28;
      }
      if ( v37 )
      {
        CoTaskMemFree(v37);
      }
      if ( !v21 )
      {
        CoTaskMemFree(v16);
LABEL_26:
        CoTaskMemFree(v13);
        return;
      }
    }
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v21[v23] );
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v41, *v10, v21, (__int64)&v21[v23 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x13F,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v24);
      v6 = a5;
      v13 = v31;
      v16 = v32;
      v21 = v28;
      v10 = v34;
    }
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, v42, *v10, v29, (__int64)v30);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x148,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v25);
      v6 = a5;
      v13 = v31;
      v16 = v32;
      v21 = v28;
    }
    CoTaskMemFree(v21);
    CoTaskMemFree(v16);
    CoTaskMemFree(v13);
    ++v33;
  }
  if ( v28 )
  {
    CoTaskMemFree(v28);
  }
  if ( v32 )
  {
    CoTaskMemFree(v32);
  }
}
