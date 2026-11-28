/*
 * XREFs of ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18010FB3C
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180110BDC (-InternalRelease@-$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_d @ 0x180177C6C (WPP_SF_d_ea_180177C6C.c)
 *     WPP_SF_S @ 0x1802867BC (WPP_SF_S.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UtilGetFlightIdString(struct CString *this)
{
  int v2; // r15d
  HRESULT v3; // eax
  HRESULT v4; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  LPVOID v7; // rcx
  __int64 v8; // rcx
  LPVOID v9; // rcx
  LPVOID v11; // rcx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, __int64 *); // rdi
  __int64 v14; // rdx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  wchar_t *v17; // [rsp+70h] [rbp+40h] BYREF

  v17 = 0LL;
  ppv = 0LL;
  v16 = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  v4 = v3;
  if ( v3 == -2147417850 )
  {
LABEL_16:
    v11 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v4 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
    if ( v4 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_4;
      v14 = 142LL;
    }
    else
    {
      v12 = ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<IFlightsInfo>::InternalRelease(&v16);
      v4 = v13(v12, &v16);
      if ( v4 < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_4;
        v14 = 143LL;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v16 + 40LL))(v16, &v17);
        if ( !v4 )
        {
          if ( v17 )
          {
            v4 = CString::Copy(this, v17);
            if ( v4 < 0 )
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v14 = 146LL;
                goto LABEL_37;
              }
            }
            else
            {
              v4 = 0;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  147LL,
                  &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
                  *(_QWORD *)this);
              }
            }
          }
          else
          {
            v4 = -2147467261;
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v14 = 145LL;
              goto LABEL_37;
            }
          }
          goto LABEL_4;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_4;
        v14 = 144LL;
      }
    }
LABEL_37:
    WPP_SF_d(v5[2], v14, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, (unsigned int)v4);
    goto LABEL_4;
  }
  if ( v3 >= 0 )
  {
    v2 = 1;
    goto LABEL_16;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v14 = 141LL;
    goto LABEL_37;
  }
LABEL_4:
  v6 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v2 )
    CoUninitialize();
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
