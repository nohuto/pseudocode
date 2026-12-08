/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rdi
  __int64 *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rsi
  __int64 *v14; // rdi
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 (__fastcall *v21)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  char v23; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v24[7]; // [rsp+31h] [rbp-4Fh] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v27 = 0LL;
    v26 = 0LL;
    v7 = *v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                       (__int64)&v27,
                       (struct _GUID *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(v8);
    v9 = v7((struct Windows::Foundation::Collections::IPropertySet *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v26,
                          (struct _GUID *)&v28);
      v30 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             v30,
             v11);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v23 = 0;
        v9 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, char *))this[27].Ptr + 6))(this + 27, &v23);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v12 = v26;
          v25 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 136LL);
          v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                              (__int64)&v25,
                              (struct _GUID *)&v28);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
          LOBYTE(v15) = v23;
          v16 = v13(v12, v15, v14);
          v5 = v16;
          if ( v16 >= 0 )
          {
            v18 = v27;
            v19 = v25;
            v24[0] = 0;
            v20 = *v27;
            v30 = 0LL;
            v21 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v20 + 80);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"PrelaunchActivated",
              0x13u,
              0x12u);
            v16 = v21(v18, v30, v19, v24);
            v5 = v16;
            if ( v16 >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
              v5 = 0;
              goto LABEL_16;
            }
            v17 = 624LL;
          }
          else
          {
            v17 = 622LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
LABEL_16:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v27);
          return v5;
        }
        v10 = 618LL;
      }
      else
      {
        v10 = 615LL;
      }
    }
    else
    {
      v10 = 614LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    609LL,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
