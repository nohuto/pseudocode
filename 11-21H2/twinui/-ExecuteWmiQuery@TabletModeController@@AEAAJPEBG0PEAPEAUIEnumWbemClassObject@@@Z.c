/*
 * XREFs of ?ExecuteWmiQuery@TabletModeController@@AEAAJPEBG0PEAPEAUIEnumWbemClassObject@@@Z @ 0x1803D9C28
 * Callers:
 *     ?GetChassisType@TabletModeController@@AEAAJPEAW4ChassisType@@@Z @ 0x1803DA054 (-GetChassisType@TabletModeController@@AEAAJPEAW4ChassisType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1803D92C4 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1803DBB90 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 */

__int64 __fastcall TabletModeController::ExecuteWmiQuery(
        OLECHAR *this,
        unsigned __int16 *a2,
        IUnknown *a3,
        IUnknown **a4)
{
  unsigned __int32 v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r9
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, IUnknown **); // rsi
  int v13; // eax
  OLECHAR *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r9
  HRESULT v17; // eax
  OLECHAR *v18[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  OLECHAR *v20; // [rsp+90h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+38h] BYREF
  IUnknown *pProxy; // [rsp+A0h] [rbp+40h] BYREF
  OLECHAR *v23; // [rsp+A8h] [rbp+48h] BYREF

  pProxy = a3;
  ppv = a2;
  v20 = this;
  *a4 = 0LL;
  v5 = CoInitializeSecurity(0LL, -1, 0LL, 0LL, 0, 3u, 0LL, 0, 0LL);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147417831 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x408,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v5);
    return v5;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_WbemLocator, 0LL, 1u, &GUID_dc12a687_737f_11cf_884d_00aa004b2e24, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    pProxy = 0LL;
    wil::make_bstr_nothrow(&v23, L"ROOT\\CIMV2");
    if ( !v23 )
    {
      v8 = -2147024882;
      v9 = 1040LL;
      v10 = 2147942414LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v10);
LABEL_26:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pProxy);
      goto LABEL_27;
    }
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pProxy);
    v13 = v12(v11, v23, 0LL, 0LL, 0LL, 0, 0LL, 0LL, &pProxy);
    v8 = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v9 = 1041LL;
      goto LABEL_10;
    }
    wil::make_bstr_nothrow(v18, L"WQL");
    v14 = v18[0];
    if ( !v18[0] )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x415,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)0x8007000ELL);
LABEL_25:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(v18);
      goto LABEL_26;
    }
    wil::make_bstr_nothrow(&v20, L"select ChassisTypes from Win32_SystemEnclosure");
    if ( v20 )
    {
      v17 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v17 = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *, OLECHAR *, __int64, _QWORD, IUnknown **))pProxy->__vftable[6].Release)(
                pProxy,
                v14,
                v20,
                48LL,
                0LL,
                a4);
        v8 = v17;
        if ( v17 >= 0 )
        {
          v17 = CoSetProxyBlanket(*a4, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
          v8 = v17;
          if ( v17 >= 0 )
          {
            v8 = 0;
            goto LABEL_24;
          }
          v15 = 1051LL;
        }
        else
        {
          v15 = 1049LL;
        }
      }
      else
      {
        v15 = 1048LL;
      }
      v16 = (unsigned int)v17;
    }
    else
    {
      v8 = -2147024882;
      v15 = 1047LL;
      v16 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v16);
LABEL_24:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x40C,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v8;
}
