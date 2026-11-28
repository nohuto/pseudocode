/*
 * XREFs of ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x180112988
 * Callers:
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18011181C (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800DA588 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010D840 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802AF254 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AccessibilityHelpers::LookupListViewProxyFactory(
        AccessibilityHelpers *this,
        struct IUIAutomationProxyFactory **a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  char v9; // r14
  unsigned int v10; // esi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, BSTR *); // r15
  OLECHAR *v15; // rdi
  int v16; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  _BYTE v20[4]; // [rsp+30h] [rbp-40h] BYREF
  DWORD LastError; // [rsp+34h] [rbp-3Ch]
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_e22ad333_b25f_460c_83d0_0581107395c9,
         0LL,
         1u,
         &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
         &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v22 = 0LL;
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 384LL);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v22);
    v7 = v6(v5, &v22);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v26);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v24 = 0LL;
        bstrString = 0LL;
        v9 = 0;
        v10 = 0;
        if ( v26 )
        {
          while ( 1 )
          {
            if ( v9 )
              goto LABEL_19;
            v11 = v22;
            v12 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 40LL);
            Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v24);
            if ( v12(v11, v10, &v24) >= 0 )
            {
              v13 = v24;
              v14 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v24 + 32LL);
              v15 = bstrString;
              if ( bstrString )
              {
                v20[0] = 0;
                LastError = GetLastError();
                SysFreeString(v15);
                wil::last_error_context::~last_error_context((wil::last_error_context *)v20);
              }
              bstrString = 0LL;
              if ( v14(v13, &bstrString) >= 0 )
              {
                if ( bstrString )
                {
                  if ( !StrCmpW(bstrString, L"SysListView32") )
                  {
                    v9 = 1;
                    v16 = (*(__int64 (__fastcall **)(__int64, AccessibilityHelpers *))(*(_QWORD *)v24 + 24LL))(
                            v24,
                            this);
                    v4 = v16;
                    if ( v16 < 0 )
                      break;
                  }
                }
              }
            }
            if ( ++v10 >= v26 )
            {
              if ( !v9 )
                goto LABEL_21;
LABEL_19:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&bstrString);
              Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v24);
              Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v22);
              Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppv);
              return 0LL;
            }
          }
          v18 = (unsigned int)v16;
          v19 = 269LL;
        }
        else
        {
LABEL_21:
          v4 = -2147023728;
          v18 = 2147943568LL;
          v19 = 277LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\inc\\AccessibilityHelpers.h",
          (const char *)v18);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&bstrString);
        Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v24);
        goto LABEL_23;
      }
      v8 = 255LL;
    }
    else
    {
      v8 = 252LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\inc\\AccessibilityHelpers.h",
      (const char *)(unsigned int)v7);
LABEL_23:
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v22);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFA,
    (int)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v3);
LABEL_24:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppv);
  return v4;
}
