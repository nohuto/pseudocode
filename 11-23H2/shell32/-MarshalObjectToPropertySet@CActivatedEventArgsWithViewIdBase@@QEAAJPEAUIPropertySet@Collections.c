/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068E748
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068E4F4 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800401F0 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180056A60 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180642678 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068DC14 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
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
  __int64 (__fastcall *v12)(RTL_SRWLOCK *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rsi
  __int64 *v17; // rdi
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 (__fastcall *v23)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v24; // rdi
  _QWORD *v25; // rbx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64, __int64 *); // rsi
  __int64 *v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  _QWORD *v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 (__fastcall *v36)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64, __int64 *); // rsi
  __int64 *v39; // rdi
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  _QWORD *v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 (__fastcall *v46)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v48[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v49; // [rsp+38h] [rbp-41h] BYREF
  __int64 v50; // [rsp+40h] [rbp-39h] BYREF
  __int64 v51; // [rsp+48h] [rbp-31h] BYREF
  _QWORD *v52; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v53; // [rsp+58h] [rbp-21h] BYREF
  __int64 v54; // [rsp+60h] [rbp-19h] BYREF
  __int64 v55; // [rsp+68h] [rbp-11h] BYREF
  __int64 v56; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-1h] BYREF
  __int64 v58; // [rsp+90h] [rbp+17h]
  __int64 v59; // [rsp+98h] [rbp+1Fh] BYREF
  char v60; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v52 = 0LL;
    v55 = 0LL;
    v7 = *v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v52, &v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(v8);
    v9 = v7((struct Windows::Foundation::Collections::IPropertySet *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 548LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v9);
LABEL_37:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v52);
      return v5;
    }
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v55, &v56);
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v58,
           v11);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 549LL;
      goto LABEL_7;
    }
    v53 = 0;
    v9 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v53);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 552LL;
      goto LABEL_7;
    }
    v49 = 0LL;
    v12 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v49);
    v13 = v12(this + 20, &v49);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 555LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v13);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v49);
      goto LABEL_37;
    }
    v13 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[21].Ptr + 8))(this + 21, &v59);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 558LL;
      goto LABEL_12;
    }
    v15 = v55;
    v50 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v55 + 80LL);
    v17 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v50, &v56);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v17);
    v18 = v16(v15, v53, v17);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 562LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v18);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v50);
      goto LABEL_13;
    }
    v20 = v52;
    v21 = v50;
    v48[0] = 0;
    v22 = *v52;
    v58 = 0LL;
    v23 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v22 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"CurrentlyShownApplicationViewId",
      0x20u,
      0x1Fu);
    v18 = v23(v20, v58, v21, v48);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 564LL;
      goto LABEL_18;
    }
    v24 = v49;
    if ( v49 )
    {
      v25 = v52;
      v26 = *v52;
      v58 = 0LL;
      v27 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v26 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v18 = v27(v25, v58, v24, v48);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 568LL;
        goto LABEL_18;
      }
    }
    v28 = v55;
    v51 = 0LL;
    v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v55 + 104LL);
    v30 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v51, &v56);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v30);
    v31 = v29(v28, v59, v30);
    v5 = v31;
    if ( v31 >= 0 )
    {
      v33 = v52;
      v34 = v51;
      v35 = *v52;
      v58 = 0LL;
      v36 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v35 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"MultiView:AamActivationId",
        0x1Au,
        0x19u);
      v31 = v36(v33, v58, v34, v48);
      v5 = v31;
      if ( v31 >= 0 )
      {
        v37 = v55;
        v54 = 0LL;
        v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v55 + 136LL);
        v39 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)&v54,
                            &v56);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v39);
        LOBYTE(v40) = v60;
        v41 = v38(v37, v40, v39);
        v5 = v41;
        if ( v41 >= 0 )
        {
          v43 = v52;
          v44 = v54;
          v45 = *v52;
          v58 = 0LL;
          v46 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v45 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"IsApplicationMultiviewActivationPolicyEnabled",
            0x2Eu,
            0x2Du);
          v41 = v46(v43, v58, v44, v48);
          v5 = v41;
          if ( v41 >= 0 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v51);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v50);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v49);
            v5 = 0;
            goto LABEL_37;
          }
          v42 = 577LL;
        }
        else
        {
          v42 = 576LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          (const char *)(unsigned int)v41);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
        goto LABEL_28;
      }
      v32 = 573LL;
    }
    else
    {
      v32 = 572LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v31);
LABEL_28:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v51);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21F,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
