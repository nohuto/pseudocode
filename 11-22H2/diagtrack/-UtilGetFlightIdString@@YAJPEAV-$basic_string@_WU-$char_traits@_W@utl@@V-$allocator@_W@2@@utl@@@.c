/*
 * XREFs of ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C19F0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F9160 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     WPP_SF_d @ 0x180167454 (WPP_SF_d_ea_180167454.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1802C0D2C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     WPP_SF_S @ 0x1802C1010 (WPP_SF_S.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilGetFlightIdString(const wchar_t **a1)
{
  int v2; // r15d
  HRESULT v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int64 *); // rdi
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  v13 = 0LL;
  ppv = 0LL;
  v11 = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  v4 = v3;
  if ( v3 != -2147417850 )
  {
    if ( v3 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 129;
LABEL_6:
        v7 = v3;
LABEL_7:
        WPP_SF_d(v5[2], v6, (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids, v7);
        goto LABEL_33;
      }
      goto LABEL_33;
    }
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v8 = ppv;
    v9 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v11);
    v3 = v9(v8, &v11);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v13);
      v4 = v3;
      if ( !v3 )
      {
        if ( v13 )
        {
          if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                                  (__int64)a1,
                                  v13) )
          {
            v4 = 0;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x87u,
                (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids,
                *a1);
            goto LABEL_33;
          }
          v4 = -2147024882;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_33;
          v6 = 134;
        }
        else
        {
          v4 = -2147467261;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_33;
          v6 = 133;
        }
        v7 = v4;
        goto LABEL_7;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 132;
        goto LABEL_6;
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 131;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 130;
      goto LABEL_6;
    }
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&ppv);
  if ( v2 )
    CoUninitialize();
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
