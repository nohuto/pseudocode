/*
 * XREFs of SHStampIcon @ 0x18031FAC8
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18000F660 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x18031FEB0 (StampIconForElevation.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18000F924 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$integra.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18000F94C (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801A35E0 (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x1801AAA10 (CreateSingleIconImageList.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     wil::details::ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___::_ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___ @ 0x18031E904 (wil--details--ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___--_ScopeExitFn__lambda_a577.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHStampIcon(HICON a1, SHSTOCKICONID a2, int a3, _QWORD *a4)
{
  const char *v8; // r9
  int StockIconIndexAndSystemIL; // ebx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // r8d
  __int64 v16; // rcx
  const wchar_t *v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // esi
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  const IUnknown *v27; // [rsp+50h] [rbp-69h] BYREF
  const IUnknown *v28; // [rsp+58h] [rbp-61h]
  unsigned int v29; // [rsp+60h] [rbp-59h] BYREF
  ICONINFO *p_piconinfo; // [rsp+68h] [rbp-51h] BYREF
  char v31; // [rsp+70h] [rbp-49h]
  ICONINFO piconinfo; // [rsp+78h] [rbp-41h] BYREF
  __int64 v33; // [rsp+98h] [rbp-21h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-9h] BYREF
  _OWORD pv[2]; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a4 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(a1, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE59,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  p_piconinfo = &piconinfo;
  v31 = 1;
  if ( !piconinfo.hbmColor )
  {
    StockIconIndexAndSystemIL = -2147418113;
    v11 = 3680LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)StockIconIndexAndSystemIL);
    goto LABEL_45;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(piconinfo.hbmColor, 32, pv) <= 0 )
  {
    StockIconIndexAndSystemIL = -2147467259;
    v11 = 3683LL;
    goto LABEL_44;
  }
  v34 = 0LL;
  v27 = *(const IUnknown **)((char *)pv + 4);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v34);
  v12 = CreateSingleIconImageList((__int64)a1, v27, 0x20021u, &v34);
  StockIconIndexAndSystemIL = v12;
  if ( v12 >= 0 )
  {
    v33 = 0LL;
    if ( a3 )
    {
      v13 = DWORD2(pv[0]);
      if ( SDWORD1(pv[0]) < SDWORD2(pv[0]) )
        v13 = DWORD1(pv[0]);
      v14 = v13 / 2;
      v15 = v14;
      LODWORD(v28) = v14;
    }
    else
    {
      v15 = SDWORD1(pv[0]) / 2;
      LODWORD(v28) = SDWORD1(pv[0]) / 2;
      v14 = SDWORD2(pv[0]) / 2;
    }
    HIDWORD(v28) = v14;
    LODWORD(v16) = 0;
    v17 = L"M";
    do
    {
      if ( *(_DWORD *)v17 == a2 )
        v16 = HIDWORD(*(_QWORD *)v17);
      v17 += 4;
    }
    while ( v17 != L".settingcontent-ms" );
    v18 = v16 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
      {
        StockIconIndexAndSystemIL = -2147024809;
        v19 = 3744LL;
        goto LABEL_20;
      }
      if ( a3 )
      {
        v20 = DWORD1(pv[0]) - v15;
        v21 = DWORD2(pv[0]) - v14;
LABEL_28:
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
          (HICON *)&v33,
          0LL);
        v33 = 0LL;
        v27 = 0LL;
        StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a2, (__int64)v28, (int *)&v29, &v27);
        if ( StockIconIndexAndSystemIL >= 0 )
          StockIconIndexAndSystemIL = ((__int64 (__fastcall *)(const IUnknown *, _QWORD, __int64, __int64 *))v27->lpVtbl[3].AddRef)(
                                        v27,
                                        v29,
                                        0x10000LL,
                                        &v33);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v27);
        if ( StockIconIndexAndSystemIL >= 0 )
        {
          v35 = 0LL;
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v35);
          v22 = CreateSingleIconImageList(v33, v28, 0x20021u, &v35);
          StockIconIndexAndSystemIL = v22;
          if ( v22 >= 0 )
          {
            v36 = 0LL;
            v23 = v34;
            v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v34 + 104LL);
            Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v36);
            v25 = v24(v23, 0LL, v35, 0LL, v20, v21, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v36);
            StockIconIndexAndSystemIL = v25;
            if ( v25 >= 0 )
            {
              v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v36 + 80LL))(
                      v36,
                      0LL,
                      0x10000LL,
                      a4);
              StockIconIndexAndSystemIL = v25;
              if ( v25 >= 0 )
              {
                Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v36);
                Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v35);
                wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)&v33);
                Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v34);
                DeleteObject(piconinfo.hbmColor);
                DeleteObject(piconinfo.hbmMask);
                return 0LL;
              }
              v26 = 3758LL;
            }
            else
            {
              v26 = 3755LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v26,
              (int)"shell\\shell32\\iconcache.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v36);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEA7,
              (int)"shell\\shell32\\iconcache.cpp",
              (const char *)(unsigned int)v22);
          }
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v35);
          goto LABEL_40;
        }
        v19 = 3749LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_40:
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)&v33);
        goto LABEL_41;
      }
      v21 = v14;
    }
    else
    {
      if ( a3 )
      {
        v20 = DWORD1(pv[0]) - v15;
        v21 = 0;
        goto LABEL_28;
      }
      v21 = 0;
    }
    v20 = v15;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE69,
    (int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v12);
LABEL_41:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v34);
LABEL_45:
  wil::details::ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___::_ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___(&p_piconinfo);
  return (unsigned int)StockIconIndexAndSystemIL;
}
