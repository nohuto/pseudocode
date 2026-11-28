/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x140029DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140029ED0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14002A0B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  char v2; // si
  int v3; // eax
  __int64 v4; // rbx
  void *v5; // rcx
  int v7[4]; // [rsp+20h] [rbp-A8h]
  _BYTE v8[8]; // [rsp+30h] [rbp-98h] BYREF
  void **v9; // [rsp+38h] [rbp-90h] BYREF
  __int128 v10; // [rsp+40h] [rbp-88h]
  void ***v11; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  LPVOID pv; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v14; // [rsp+D8h] [rbp+10h] BYREF
  const wchar_t *v15; // [rsp+E0h] [rbp+18h] BYREF
  const wchar_t *v16; // [rsp+E8h] [rbp+20h] BYREF

  v16 = L"AssignedAccessConfiguration";
  v15 = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  v14 = 0LL;
  *(_QWORD *)v7 = &v15;
  v2 = 0;
  pv = 0LL;
  *(_QWORD *)&v7[2] = &v16;
  v9 = &wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v10 = *(_OWORD *)v7;
  v11 = &v9;
  v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         v8);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v3,
      (int)&v15);
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v14,
      pv);
    v4 = v14;
    if ( v14 )
    {
      v5 = (void *)*((_QWORD *)this + 1);
      if ( v5 )
        CoTaskMemFree(v5);
      *((_QWORD *)this + 1) = v4;
      v2 = 1;
      *((_QWORD *)this + 3) = -1LL;
      *((_QWORD *)this + 2) = -1LL;
    }
    if ( v2 )
      return 1;
  }
  return 0;
}
