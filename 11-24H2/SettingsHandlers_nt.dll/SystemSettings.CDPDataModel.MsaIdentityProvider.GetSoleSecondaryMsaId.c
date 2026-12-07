/*
 * XREFs of ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$As@UIWebAccount2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccount2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        char **a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v9; // edx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // r14d
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int i; // r15d
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, _QWORD); // rsi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, struct Windows::Security::Credentials::IWebAccountProvider **); // rsi
  int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  struct Windows::Security::Credentials::IWebAccountProvider *v33; // [rsp+28h] [rbp-20h] BYREF
  HSTRING string; // [rsp+30h] [rbp-18h] BYREF
  __int64 v35[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v37; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v38; // [rsp+98h] [rbp+50h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+58h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v35[0] = 0LL;
  v4 = *(_QWORD *)this;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)this + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
  v6 = v5(v4, v35);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v39 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v35[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(
           v8,
           v9,
           v10);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v8)[8])(v8, &v39);
    }
    if ( v7 >= 0 )
    {
      v38 = 0;
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 56LL))(v39, &v38);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v14 = 0;
        v15 = 0LL;
        v32 = 0LL;
        for ( i = 0; i < v38; ++i )
        {
          v40 = 0LL;
          v17 = v39;
          v18 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          v19 = v18(v17, i, &v40);
          v7 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              234LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_23;
          }
          v33 = 0LL;
          v20 = (__int64)v40;
          v21 = (__int64 (__fastcall *)(__int64, struct Windows::Security::Credentials::IWebAccountProvider **))(*v40)[6];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          v22 = v21(v20, &v33);
          v7 = v22;
          if ( v22 < 0 )
          {
            v24 = (unsigned int)v22;
            v25 = 238LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v25,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_23:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
            goto LABEL_35;
          }
          LOBYTE(v37) = 0;
          if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
                      this,
                      (__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *))v33,
                      (bool *)&v37) >= 0
            && (_BYTE)v37 )
          {
            if ( (unsigned int)++v14 > 1 )
            {
              v7 = -2147023579;
              v24 = 2147943717LL;
              v25 = 246LL;
              goto LABEL_22;
            }
            v23 = v40;
            v40 = 0LL;
            if ( v15 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
            }
            v15 = v23;
            v32 = v23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        }
        if ( v14 == 1 )
        {
          v37 = 0LL;
          v26 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::As<Windows::Security::Credentials::IWebAccount2>(
                  &v32,
                  &v37);
          v7 = v26;
          if ( v26 >= 0 )
          {
            string = 0LL;
            v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 48LL))(v37, &string);
            v7 = v27;
            if ( v27 >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v7 = _AllocString<CTCoAllocPolicy>(v30, v29, StringRawBuffer, a2);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                260LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v27);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              256LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        }
        else
        {
          v7 = -2147023579;
        }
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        goto LABEL_36;
      }
      v11 = (unsigned int)v13;
      v12 = 225LL;
    }
    else
    {
      v11 = (unsigned int)v7;
      v12 = 221LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v11);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    217LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)(unsigned int)v6);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
  return (unsigned int)v7;
}
