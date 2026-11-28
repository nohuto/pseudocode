/*
 * XREFs of SHStampIcon @ 0x1802C6918
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180092D78 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x1802C6CC0 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800EA6B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EB424 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetStockIconIndexAndSystemIL @ 0x180164FFA (GetStockIconIndexAndSystemIL.c)
 *     CreateSingleIconImageList @ 0x180168302 (CreateSingleIconImageList.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
  const unsigned __int16 *v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // esi
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  const IUnknown *v27; // [rsp+50h] [rbp-59h] BYREF
  const IUnknown *v28; // [rsp+58h] [rbp-51h]
  unsigned int v29; // [rsp+60h] [rbp-49h] BYREF
  ICONINFO piconinfo; // [rsp+68h] [rbp-41h] BYREF
  __int64 v31; // [rsp+88h] [rbp-21h] BYREF
  __int64 v32; // [rsp+90h] [rbp-19h] BYREF
  __int64 v33; // [rsp+98h] [rbp-11h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-9h] BYREF
  _OWORD pv[2]; // [rsp+A8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(a1, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE11,
             (__int64)"shell\\shell32\\iconcache.cpp",
             v8);
  if ( !piconinfo.hbmColor )
  {
    StockIconIndexAndSystemIL = -2147418113;
    v11 = 3608LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)StockIconIndexAndSystemIL);
    goto LABEL_46;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(piconinfo.hbmColor, 32, pv) <= 0 )
  {
    StockIconIndexAndSystemIL = -2147467259;
    v11 = 3611LL;
    goto LABEL_45;
  }
  v34 = 0LL;
  v27 = *(const IUnknown **)((char *)pv + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v34);
  v12 = CreateSingleIconImageList((__int64)a1, v27, 0x20021u, &v34);
  StockIconIndexAndSystemIL = v12;
  if ( v12 >= 0 )
  {
    v31 = 0LL;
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
    v17 = (const unsigned __int16 *)"M";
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
        v19 = 3672LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)StockIconIndexAndSystemIL);
LABEL_42:
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)&v31);
        goto LABEL_43;
      }
      if ( a3 )
      {
        v20 = DWORD1(pv[0]) - v15;
        v21 = DWORD2(pv[0]) - v14;
        goto LABEL_27;
      }
      v21 = v14;
    }
    else
    {
      if ( a3 )
      {
        v20 = DWORD1(pv[0]) - v15;
        v21 = 0;
        goto LABEL_27;
      }
      v21 = 0;
    }
    v20 = v15;
LABEL_27:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
      (HICON *)&v31,
      0LL);
    v31 = 0LL;
    v27 = 0LL;
    StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a2, (__int64)v28, (int *)&v29, &v27);
    if ( StockIconIndexAndSystemIL >= 0 )
      StockIconIndexAndSystemIL = ((__int64 (__fastcall *)(const IUnknown *, _QWORD, __int64, __int64 *))v27->lpVtbl[3].AddRef)(
                                    v27,
                                    v29,
                                    0x10000LL,
                                    &v31);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v27);
    if ( StockIconIndexAndSystemIL < 0 )
    {
      v19 = 3677LL;
      goto LABEL_31;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v33);
    v22 = CreateSingleIconImageList(v31, v28, 0x20021u, &v33);
    StockIconIndexAndSystemIL = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5F,
        (int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v22);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v33);
      goto LABEL_42;
    }
    v32 = 0LL;
    v23 = v34;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, GUID *, __int64 *))(*(_QWORD *)v34
                                                                                                  + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v32);
    v25 = v24(v23, 0LL, v33, 0LL, v20, v21, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v32);
    StockIconIndexAndSystemIL = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v32 + 80LL))(
              v32,
              0LL,
              0x10000LL,
              a4);
      StockIconIndexAndSystemIL = v25;
      if ( v25 >= 0 )
      {
        StockIconIndexAndSystemIL = 0;
        goto LABEL_40;
      }
      v26 = 3686LL;
    }
    else
    {
      v26 = 3683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v25);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v32);
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE21,
    (int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v12);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v34);
LABEL_46:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)StockIconIndexAndSystemIL;
}
