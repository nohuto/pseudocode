/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z
 *     ??1_bstr_t@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID lpThreadParameter)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  OLECHAR *v3; // rsi
  HRESULT v4; // eax
  HRESULT v5; // eax
  const unsigned __int16 *v6; // rbx
  _bstr_t::Data_t *v7; // rax
  const OLECHAR *StringRawBuffer; // rax
  __int64 (__fastcall *v9)(LPVOID, __int64, __int128 *); // r9
  __int64 v10; // rdx
  int v11; // eax
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, const wchar_t *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *, int *); // rdi
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  int v24; // eax
  int v25; // eax
  HRESULT v26; // eax
  int v27; // eax
  LPVOID v28; // rbx
  __int64 (__fastcall *v29)(LPVOID, wchar_t *, __int64 *); // rdi
  int v30; // eax
  int v31; // eax
  OLECHAR *v32; // rcx
  VARIANTARG pvarg; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h]
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  __int64 v41; // [rsp+80h] [rbp-88h] BYREF
  __int64 v42; // [rsp+88h] [rbp-80h] BYREF
  char v43; // [rsp+91h] [rbp-77h]
  int v44; // [rsp+94h] [rbp-74h] BYREF
  void *v45; // [rsp+98h] [rbp-70h] BYREF
  PCWSTR pszUrl; // [rsp+A0h] [rbp-68h] BYREF
  VARIANTARG v47; // [rsp+A8h] [rbp-60h] BYREF
  _bstr_t::Data_t *v48; // [rsp+C0h] [rbp-48h]
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // [rsp+C8h] [rbp-40h]
  VARIANTARG *p_pvarg; // [rsp+D0h] [rbp-38h]
  char v51; // [rsp+D8h] [rbp-30h]
  __int128 v52; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-10h]
  CLSID pclsid; // [rsp+108h] [rbp+0h] BYREF
  OLECHAR sz[8]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v56; // [rsp+128h] [rbp+20h]
  __int128 v57; // [rsp+138h] [rbp+30h]
  __int128 v58; // [rsp+148h] [rbp+40h]
  __int64 v59; // [rsp+158h] [rbp+50h]
  int v60; // [rsp+160h] [rbp+58h]
  wchar_t v61; // [rsp+164h] [rbp+5Ch]
  wchar_t Buffer[264]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  v3 = 0LL;
  if ( v1 >= 0 )
  {
    v43 = 1;
    memset(&v47, 0, sizeof(v47));
    ppv = 0LL;
    v42 = 0LL;
    v41 = 0LL;
    v40 = 0LL;
    v39 = 0LL;
    v38 = 0LL;
    pszUrl = 0LL;
    v45 = 0LL;
    memset(&pvarg, 0, sizeof(pvarg));
    v35 = 0LL;
    LODWORD(v37) = 0;
    v44 = 0;
    p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&pvarg.llVal;
    p_pvarg = &pvarg;
    v51 = 1;
    *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
    v56 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
    v57 = *(_OWORD *)L"75f-A386-629522D8C461}";
    v58 = *(_OWORD *)L"-629522D8C461}";
    v59 = *(_QWORD *)L"8C461}";
    v60 = *(_DWORD *)L"1}";
    v61 = a66d0db14563847[38];
    pclsid = 0LL;
    v4 = CLSIDFromString(sz, &pclsid);
    v2 = v4;
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v5 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
      v2 = v5;
      if ( v5 >= 0 )
      {
        v6 = SysAllocString(L"OMADM::AccountID");
        _bstr_t::~_bstr_t((_bstr_t::Data_t **)&pvarg);
        v48 = (_bstr_t::Data_t *)operator new(24LL);
        v7 = _bstr_t::Data_t::Data_t(v48, v6);
        *(_QWORD *)&pvarg.vt = v7;
        if ( v7 && *(_QWORD *)v7 )
        {
          if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(
                                *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                           + 8),
                                0LL);
            pvarg.pRecInfo = (IRecordInfo *)SysAllocString(StringRawBuffer);
            if ( pvarg.pRecInfo )
            {
              pvarg.iVal = 8;
              v9 = *(__int64 (__fastcall **)(LPVOID, __int64, __int128 *))(*(_QWORD *)ppv + 104LL);
              if ( *(_QWORD *)&pvarg.vt )
              {
                v10 = **(_QWORD **)&pvarg.vt;
              }
              else
              {
                v10 = 0LL;
              }
              v52 = *(_OWORD *)&pvarg.decVal.Lo32;
              v53 = v35;
              v11 = v9(ppv, v10, &v52);
              v2 = v11;
              if ( v11 >= 0 )
              {
                v12 = ppv;
                v13 = *(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 80LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                v14 = v13(v12, L"./Vendor/MSFT/DMClient/Provider", &v41);
                v2 = v14;
                if ( v14 >= 0 )
                {
                  v15 = v41;
                  v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 192LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                  v17 = v16(v15, &v39);
                  v2 = v17;
                  if ( v17 >= 0 )
                  {
                    v18 = v39;
                    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v39 + 24LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    v20 = v19(v18, 1LL, &v40, &v44);
                    v2 = v20;
                    if ( v20 >= 0 )
                    {
                      v21 = v40;
                      v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 120LL);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                      v23 = v22(v21, &v38);
                      v2 = v23;
                      if ( v23 >= 0 )
                      {
                        v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 136LL))(v38, &v37);
                        v2 = v24;
                        if ( v24 >= 0 )
                        {
                          v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v38 + 88LL))(
                                  v38,
                                  (unsigned int)(v37 - 1),
                                  &pszUrl);
                          v2 = v25;
                          if ( v25 >= 0 )
                          {
                            VariantInit(&v47);
                            v26 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl, (WCHAR **)&v45);
                            v2 = v26;
                            if ( v26 >= 0 )
                            {
                              if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
                              {
                                v27 = StringCchPrintfW(
                                        Buffer,
                                        260LL,
                                        (const unsigned __int16 *)*SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty,
                                        v45);
                              }
                              else
                              {
                                v27 = StringCchPrintfW(Buffer, 260LL, 0LL, v45);
                              }
                              v2 = v27;
                              if ( v27 >= 0 )
                              {
                                v28 = ppv;
                                v29 = *(__int64 (__fastcall **)(LPVOID, wchar_t *, __int64 *))(*(_QWORD *)ppv + 80LL);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                                v30 = v29(v28, Buffer, &v42);
                                v2 = v30;
                                if ( v30 >= 0 )
                                {
                                  v31 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v42 + 104LL))(
                                          v42,
                                          &v47);
                                  v2 = v31;
                                  if ( v31 >= 0 )
                                  {
                                    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)v47.llVal;
                                    VariantClear((VARIANTARG *)&pvarg.decVal.8);
                                    if ( *(_QWORD *)&pvarg.vt )
                                    {
                                      v32 = **(OLECHAR ***)&pvarg.vt;
                                    }
                                    else
                                    {
                                      v32 = 0LL;
                                    }
                                    SysFreeString(v32);
                                    v2 = 0;
                                    goto LABEL_78;
                                  }
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    174LL,
                                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                                    (const char *)(unsigned int)v31);
                                  VariantClear((VARIANTARG *)&pvarg.decVal.8);
                                  if ( *(_QWORD *)&pvarg.vt )
                                  {
                                    v3 = **(OLECHAR ***)&pvarg.vt;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    172LL,
                                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                                    (const char *)(unsigned int)v30);
                                  VariantClear((VARIANTARG *)&pvarg.decVal.8);
                                  if ( *(_QWORD *)&pvarg.vt )
                                  {
                                    v3 = **(OLECHAR ***)&pvarg.vt;
                                  }
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  170LL,
                                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                                  (const char *)(unsigned int)v27);
                                VariantClear((VARIANTARG *)&pvarg.decVal.8);
                                if ( *(_QWORD *)&pvarg.vt )
                                {
                                  v3 = **(OLECHAR ***)&pvarg.vt;
                                }
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                168LL,
                                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                                (const char *)(unsigned int)v26);
                              VariantClear((VARIANTARG *)&pvarg.decVal.8);
                              if ( *(_QWORD *)&pvarg.vt )
                              {
                                v3 = **(OLECHAR ***)&pvarg.vt;
                              }
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              164LL,
                              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                              (const char *)(unsigned int)v25);
                            VariantClear((VARIANTARG *)&pvarg.decVal.8);
                            if ( *(_QWORD *)&pvarg.vt )
                            {
                              v3 = **(OLECHAR ***)&pvarg.vt;
                            }
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            162LL,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                            (const char *)(unsigned int)v24);
                          VariantClear((VARIANTARG *)&pvarg.decVal.8);
                          if ( *(_QWORD *)&pvarg.vt )
                          {
                            v3 = **(OLECHAR ***)&pvarg.vt;
                          }
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          160LL,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                          (const char *)(unsigned int)v23);
                        VariantClear((VARIANTARG *)&pvarg.decVal.8);
                        if ( *(_QWORD *)&pvarg.vt )
                        {
                          v3 = **(OLECHAR ***)&pvarg.vt;
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        158LL,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                        (const char *)(unsigned int)v20);
                      VariantClear((VARIANTARG *)&pvarg.decVal.8);
                      if ( *(_QWORD *)&pvarg.vt )
                      {
                        v3 = **(OLECHAR ***)&pvarg.vt;
                      }
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      156LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                      (const char *)(unsigned int)v17);
                    VariantClear((VARIANTARG *)&pvarg.decVal.8);
                    if ( *(_QWORD *)&pvarg.vt )
                    {
                      v3 = **(OLECHAR ***)&pvarg.vt;
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    154LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                    (const char *)(unsigned int)v14);
                  VariantClear((VARIANTARG *)&pvarg.decVal.8);
                  if ( *(_QWORD *)&pvarg.vt )
                  {
                    v3 = **(OLECHAR ***)&pvarg.vt;
                  }
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  152LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
                  (const char *)(unsigned int)v11);
                VariantClear((VARIANTARG *)&pvarg.decVal.8);
                if ( *(_QWORD *)&pvarg.vt )
                {
                  v3 = **(OLECHAR ***)&pvarg.vt;
                }
              }
              goto LABEL_70;
            }
            VariantClear((VARIANTARG *)&pvarg.decVal.8);
            if ( *(_QWORD *)&pvarg.vt )
            {
              v3 = **(OLECHAR ***)&pvarg.vt;
            }
          }
          else
          {
            VariantClear((VARIANTARG *)&pvarg.decVal.8);
            if ( *(_QWORD *)&pvarg.vt )
            {
              v3 = **(OLECHAR ***)&pvarg.vt;
            }
          }
        }
        else
        {
          VariantClear((VARIANTARG *)&pvarg.decVal.8);
          if ( *(_QWORD *)&pvarg.vt )
          {
            v3 = **(OLECHAR ***)&pvarg.vt;
          }
        }
        SysFreeString(v3);
        v2 = 1;
        goto LABEL_78;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        127LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v5);
      VariantClear((VARIANTARG *)&pvarg.decVal.8);
      if ( *(_QWORD *)&pvarg.vt )
      {
        v3 = **(OLECHAR ***)&pvarg.vt;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        125LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v4);
      VariantClear((VARIANTARG *)&pvarg.decVal.8);
      if ( *(_QWORD *)&pvarg.vt )
      {
        v3 = **(OLECHAR ***)&pvarg.vt;
      }
    }
LABEL_70:
    SysFreeString(v3);
LABEL_78:
    _bstr_t::~_bstr_t((_bstr_t::Data_t **)&pvarg);
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoUninitialize();
    return v2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
