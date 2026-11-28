/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180212838
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180212618 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180243090 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Found.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802115FC (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802119C0 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 (__fastcall *v20)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v21; // rdi
  _QWORD *v22; // rbx
  __int64 v23; // rax
  __int64 (__fastcall *v24)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  _QWORD *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 (__fastcall *v32)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64, __int64 *); // rdi
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  _QWORD *v38; // rbx
  __int64 v39; // rdi
  __int64 v40; // rax
  __int64 (__fastcall *v41)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v43[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v44; // [rsp+38h] [rbp-31h] BYREF
  __int64 v45; // [rsp+40h] [rbp-29h] BYREF
  __int64 v46; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v47; // [rsp+50h] [rbp-19h] BYREF
  __int64 v48; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v49; // [rsp+60h] [rbp-9h] BYREF
  __int64 v50; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v52; // [rsp+88h] [rbp+1Fh]
  __int64 v53; // [rsp+90h] [rbp+27h] BYREF
  char v54; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v47 = 0LL;
    v50 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v8 = v7(
           (struct Windows::Foundation::Collections::IPropertySet *)a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           (__int64 *)&v47);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 548LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      return v5;
    }
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v52,
           &v50);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 549LL;
      goto LABEL_7;
    }
    v49 = 0;
    v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v49);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 552LL;
      goto LABEL_7;
    }
    v44 = 0LL;
    v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v11 = v10(this + 20, &v44);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 555LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v11);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_37;
    }
    v11 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[21].Ptr + 8))(this + 21, &v53);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 558LL;
      goto LABEL_12;
    }
    v13 = v50;
    v45 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v50 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    v15 = v14(v13, v49, &v45);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 562LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v15);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_13;
    }
    v17 = v47;
    v18 = v45;
    v43[0] = 0;
    v19 = *v47;
    v52 = 0LL;
    v20 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v19 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"CurrentlyShownApplicationViewId",
      0x20u,
      0x1Fu);
    v15 = v20(v17, v52, v18, v43);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 564LL;
      goto LABEL_18;
    }
    v21 = v44;
    if ( v44 )
    {
      v22 = v47;
      v23 = *v47;
      v52 = 0LL;
      v24 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v23 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v15 = v24(v22, v52, v21, v43);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 568LL;
        goto LABEL_18;
      }
    }
    v25 = v50;
    v46 = 0LL;
    v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v27 = v26(v25, v53, &v46);
    v5 = v27;
    if ( v27 >= 0 )
    {
      v29 = v47;
      v30 = v46;
      v31 = *v47;
      v52 = 0LL;
      v32 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v31 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"MultiView:AamActivationId",
        0x1Au,
        0x19u);
      v27 = v32(v29, v52, v30, v43);
      v5 = v27;
      if ( v27 >= 0 )
      {
        v33 = v50;
        v48 = 0LL;
        v34 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 136LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        LOBYTE(v35) = v54;
        v36 = v34(v33, v35, &v48);
        v5 = v36;
        if ( v36 >= 0 )
        {
          v38 = v47;
          v39 = v48;
          v40 = *v47;
          v52 = 0LL;
          v41 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v40 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"IsApplicationMultiviewActivationPolicyEnabled",
            0x2Eu,
            0x2Du);
          v36 = v41(v38, v52, v39, v43);
          v5 = v36;
          if ( v36 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
            v5 = 0;
            goto LABEL_37;
          }
          v37 = 577LL;
        }
        else
        {
          v37 = 576LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          (const char *)(unsigned int)v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        goto LABEL_28;
      }
      v28 = 573LL;
    }
    else
    {
      v28 = 572LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v27);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21F,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
