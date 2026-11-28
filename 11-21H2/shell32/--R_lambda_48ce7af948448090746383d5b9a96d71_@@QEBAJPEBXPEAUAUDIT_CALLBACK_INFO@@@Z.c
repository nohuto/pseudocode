/*
 * XREFs of ??R_lambda_48ce7af948448090746383d5b9a96d71_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x180220A34
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_48ce7af948448090746383d5b9a96d71_@@CAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x180217A70 (-_lambda_invoker_cdecl_@_lambda_48ce7af948448090746383d5b9a96d71_@@CAJPEBXPEAUAUDIT_CALLBACK_INF.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180002D50 (SHGetItemFromDataObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18021CE30 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_18021CE30.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180220218 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall _lambda_48ce7af948448090746383d5b9a96d71_::operator()(__int64 a1, __int64 a2, DirectUI **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  DirectUI *v11; // rsi
  void *v12; // rdx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64 **); // rdi
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  DirectUI *v22; // rbx
  void *v23; // rdx
  void *v24; // rdx
  DirectUI *v25; // rax
  DirectUI *v27; // [rsp+20h] [rbp-40h] BYREF
  DirectUI *v28; // [rsp+28h] [rbp-38h] BYREF
  DirectUI *v29; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  char *v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v32; // [rsp+48h] [rbp-18h] BYREF
  char *v33; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v33 = 0LL;
    v7 = *(_QWORD *)ppv;
    v33 = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, char **))(v7 + 40))(ppv, 2148089857LL, &v33);
    v6 = v8;
    if ( v8 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v29,
        v33,
        v9,
        v10);
      v11 = v29;
      if ( v29 )
      {
        v32 = 0LL;
        v13 = ppv;
        v14 = *(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppv + 32LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
        v15 = v14(v13, &v32);
        v6 = v15;
        if ( v15 >= 0 )
        {
          v31 = 0LL;
          v16 = *v32;
          v31 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, char **))(v16 + 40))(v32, 2147794944LL, &v31);
          v6 = v17;
          if ( v17 >= 0 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v28,
              v31,
              v18,
              v19);
            v22 = v28;
            if ( v28 )
            {
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v27,
                *(char **)(a2 + 8),
                v20,
                v21);
              v25 = v27;
              if ( v27 )
              {
                v29 = 0LL;
                a3[2] = v11;
                v28 = 0LL;
                *a3 = v22;
                v27 = 0LL;
                a3[1] = v25;
                v6 = 0;
              }
              else
              {
                v6 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x118,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
                  (const char *)0x8007000ELL);
              }
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
                &v27,
                v24);
            }
            else
            {
              v6 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x115,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
                (const char *)0x8007000ELL);
            }
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
              &v28,
              v23);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x112,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
              (const char *)(unsigned int)v17);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10F,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
            (const char *)(unsigned int)v15);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
          (const char *)0x8007000ELL);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
        &v29,
        v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)(unsigned int)v8);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
