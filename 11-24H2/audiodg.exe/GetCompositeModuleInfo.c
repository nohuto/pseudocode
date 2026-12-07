/*
 * XREFs of ?GetCompositeModuleInfo@@YAXPEBGW4APO_TYPE@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEAUIComCatalog@@AEAV?$vector@EV?$allocator@E@std@@@3@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ??$insert@PEBE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GetModuleInfo@@YAXPEBGW4APO_TYPE@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall GetCompositeModuleInfo(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        struct IComCatalog *a4,
        __int64 a5,
        struct IPropertyStore *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  char *v8; // rbx
  char **v9; // r14
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  _WORD *v13; // rbx
  void **cotaskmem_string_nothrow; // r15
  __int64 v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _WORD *v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _WORD *v22; // r9
  __int64 v23; // rax
  const char *v24; // r9
  const char *v25; // r9
  __int16 v26; // [rsp+50h] [rbp-98h] BYREF
  char v27[6]; // [rsp+52h] [rbp-96h] BYREF
  LPVOID v28; // [rsp+58h] [rbp-90h] BYREF
  LPVOID v29; // [rsp+60h] [rbp-88h] BYREF
  _WORD *v30; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-78h]
  char **v32; // [rsp+78h] [rbp-70h]
  void *v33; // [rsp+80h] [rbp-68h] BYREF
  void *v34; // [rsp+88h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-58h] BYREF
  __int64 v36; // [rsp+98h] [rbp-50h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v39[7]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v31 = 0;
  v6 = a5;
  while ( 1 )
  {
    v7 = *a3;
    if ( v31 >= (unsigned __int64)((a3[1] - *a3) >> 4) )
    {
      break;
    }
    try
    {
      v8 = (char *)(16LL * v31);
      v28 = v8;
      v9 = (char **)(v6 + 8);
      v32 = (char **)(v6 + 8);
      std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(v6, *(char **)(v6 + 8), &v8[v7], 0x10uLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xFC,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v10);
      v6 = a5;
      v8 = (char *)v28;
      v9 = v32;
    }
    v30 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v26 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v29,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v28,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v30,
      0LL);
    GetModuleInfo(
      a1,
      a2,
      (const struct _GUID *)&v8[*a3],
      a4,
      &v30,
      (unsigned __int16 **)&v28,
      (unsigned __int16 **)&v29,
      (bool *)&v26,
      a6);
    v13 = v30;
    if ( !v30 )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&pv,
                                            (char *)word_1400A828C,
                                            v11,
                                            v12);
      if ( &v30 != (_WORD **)cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v30,
          *cotaskmem_string_nothrow);
        *cotaskmem_string_nothrow = 0LL;
        v13 = v30;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      if ( !v13 )
      {
        if ( v29 )
        {
          CoTaskMemFree(v29);
        }
        if ( v28 )
        {
          CoTaskMemFree(v28);
        }
        return;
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
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v36, *v9, v13, (__int64)&v13[v15 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x117,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v17);
      v6 = a5;
      v9 = v32;
    }
    v18 = v28;
    if ( !v28 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v33,
        (char *)word_1400A828C,
        v16,
        0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v28,
        &v33);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v33);
      v18 = v28;
      if ( !v28 )
      {
        goto LABEL_24;
      }
    }
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v37, *v9, v18, (__int64)&v18[v19 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x12B,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v21);
      v6 = a5;
      v9 = v32;
    }
    v22 = v29;
    if ( !v29 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v34,
        (char *)word_1400A828C,
        v20,
        0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v29,
        &v34);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v34);
      v22 = v29;
      if ( !v29 )
      {
LABEL_24:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v29);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v28);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v30);
        return;
      }
    }
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v22[v23] );
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, &v38, *v9, v22, (__int64)&v22[v23 + 1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x13F,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v24);
      v6 = a5;
      v9 = v32;
    }
    try
    {
      std::vector<unsigned char>::insert<unsigned char const *,0>((_QWORD *)v6, v39, *v9, &v26, (__int64)v27);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x148,
        (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        v25);
      v6 = a5;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v29);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v28);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v30);
    ++v31;
  }
}
