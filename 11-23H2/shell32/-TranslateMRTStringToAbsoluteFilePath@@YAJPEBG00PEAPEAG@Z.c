/*
 * XREFs of ?TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x180317428
 * Callers:
 *     ResolveIconPathFromFullyQualifiedReference @ 0x180317EE0 (ResolveIconPathFromFullyQualifiedReference.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800A1D10 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$GetFilePathFromMrtString@AEAPEBGAEA_K@ExtractIconTelemetry@@SAXAEAPEBGAEA_K@Z @ 0x180316518 (--$GetFilePathFromMrtString@AEAPEBGAEA_K@ExtractIconTelemetry@@SAXAEAPEBGAEA_K@Z.c)
 */

__int64 __fastcall TranslateMRTStringToAbsoluteFilePath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v5; // edi
  unsigned __int16 *v7; // rax
  void *v8[2]; // [rsp+20h] [rbp-89h] BYREF
  __int128 v9; // [rsp+30h] [rbp-79h]
  __int128 v10; // [rsp+40h] [rbp-69h]
  _BYTE v11[8]; // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+58h] [rbp-51h] BYREF
  __int128 v13; // [rsp+60h] [rbp-49h]
  __int128 v14; // [rsp+70h] [rbp-39h]
  __int64 (__fastcall ***v15)(); // [rsp+C0h] [rbp+17h]
  const unsigned __int16 *v16; // [rsp+C8h] [rbp+1Fh] BYREF
  const wchar_t *v17; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+2Fh] BYREF
  const unsigned __int16 *v19; // [rsp+120h] [rbp+77h] BYREF

  v19 = a3;
  *a4 = 0LL;
  v18 = 0LL;
  v8[0] = 0LL;
  v17 = L"TargetSize";
  *(_QWORD *)&v9 = &v16;
  *((_QWORD *)&v9 + 1) = &v17;
  *(_QWORD *)&v10 = &v19;
  *((_QWORD *)&v10 + 1) = &v18;
  v12 = off_1806E94B8;
  v16 = a1;
  v15 = &v12;
  v13 = v9;
  v14 = v10;
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         v8,
         (__int64)v11);
  if ( v5 >= 0 )
  {
    v7 = (unsigned __int16 *)v8[0];
    v8[0] = 0LL;
    *a4 = v7;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v8);
    return 0LL;
  }
  else
  {
    ExtractIconTelemetry::GetFilePathFromMrtString<unsigned short const * &,unsigned __int64 &>((__int64 *)&v16, &v18);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v8);
    return (unsigned int)v5;
  }
}
