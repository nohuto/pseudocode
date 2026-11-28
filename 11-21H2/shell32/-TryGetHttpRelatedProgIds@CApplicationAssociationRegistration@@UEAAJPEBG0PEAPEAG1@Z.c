/*
 * XREFs of ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z @ 0x1802F9F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1804CF1E0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CApplicationAssociationRegistration::TryGetHttpRelatedProgIds(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int IsExtOrProtocolAndProgIdInCache; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // [rsp+20h] [rbp-B1h]
  unsigned __int16 *v20; // [rsp+20h] [rbp-B1h]
  bool v21; // [rsp+30h] [rbp-A1h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-99h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int16 v24[2][39]; // [rsp+50h] [rbp-81h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  *a4 = 0LL;
  *a5 = 0LL;
  IsExtOrProtocolAndProgIdInCache = CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
                                      this,
                                      a2,
                                      a3,
                                      &v21,
                                      (unsigned __int16 (*)[2][39])v24);
  v9 = IsExtOrProtocolAndProgIdInCache;
  if ( IsExtOrProtocolAndProgIdInCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x358,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)IsExtOrProtocolAndProgIdInCache);
    return v9;
  }
  if ( v21 )
  {
    v22 = 0LL;
    v23[0] = 0LL;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v24[0][v12] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v24[0], v12, (__int64)v19, (char **)v23);
    v9 = v13;
    if ( v13 < 0 )
    {
      v16 = 862LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v23);
      return v9;
    }
    v22 = 0LL;
    do
      ++v11;
    while ( v24[1][v11] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v24[1], v11, (__int64)v20, (char **)&v22);
    v9 = v13;
    if ( v13 < 0 )
    {
      v16 = 863LL;
      goto LABEL_13;
    }
    v17 = (unsigned __int16 *)v23[0];
    v23[0] = 0LL;
    *a4 = v17;
    v18 = v22;
    v22 = 0LL;
    *a5 = v18;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v23);
  }
  return 0LL;
}
