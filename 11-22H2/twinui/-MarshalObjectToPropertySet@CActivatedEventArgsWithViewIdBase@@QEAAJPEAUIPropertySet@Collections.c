/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180400DA8
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180400B48 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180401D80 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Found.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18011B502 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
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
  int ActivationFactory; // eax
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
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
  __int64 (__fastcall *v29)(__int64, __int64, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  _QWORD *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, __int64 *); // rdi
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  _QWORD *v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rax
  __int64 (__fastcall *v44)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v46[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v47; // [rsp+38h] [rbp-41h] BYREF
  __int64 v48; // [rsp+40h] [rbp-39h] BYREF
  __int64 v49; // [rsp+48h] [rbp-31h] BYREF
  __int64 v50; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v51; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v52; // [rsp+60h] [rbp-19h] BYREF
  __int64 v53; // [rsp+68h] [rbp-11h] BYREF
  __int64 v54; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-1h] BYREF
  __int64 v56; // [rsp+90h] [rbp+17h]
  __int64 v57; // [rsp+98h] [rbp+1Fh] BYREF
  char v58; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v51 = 0LL;
    v53 = 0LL;
    v7 = *v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v51,
                       &v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    ActivationFactory = v7(
                          (struct Windows::Foundation::Collections::IPropertySet *)a2,
                          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                          v8);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 548LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      return v5;
    }
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v53,
                        &v54);
    v56 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v12 = v56;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v11);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 549LL;
      goto LABEL_7;
    }
    v52 = 0;
    ActivationFactory = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v52);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 552LL;
      goto LABEL_7;
    }
    v47 = 0LL;
    v13 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
    v14 = v13(this + 20, &v47);
    v5 = v14;
    if ( v14 < 0 )
    {
      v15 = 555LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v14);
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
      goto LABEL_37;
    }
    v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[21].Ptr + 8))(this + 21, &v57);
    v5 = v14;
    if ( v14 < 0 )
    {
      v15 = 558LL;
      goto LABEL_12;
    }
    v16 = v53;
    v48 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v53 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
    v18 = v17(v16, v52, &v48);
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
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
      goto LABEL_13;
    }
    v20 = v51;
    v21 = v48;
    v46[0] = 0;
    v22 = *v51;
    v56 = 0LL;
    v23 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v22 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"CurrentlyShownApplicationViewId",
      0x20u,
      0x1Fu);
    v18 = v23(v20, v56, v21, v46);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 564LL;
      goto LABEL_18;
    }
    v24 = v47;
    if ( v47 )
    {
      v25 = v51;
      v26 = *v51;
      v56 = 0LL;
      v27 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v26 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v18 = v27(v25, v56, v24, v46);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 568LL;
        goto LABEL_18;
      }
    }
    v28 = v53;
    v49 = 0LL;
    v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v53 + 104LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
    v30 = v29(v28, v57, &v49);
    v5 = v30;
    if ( v30 >= 0 )
    {
      v32 = v51;
      v33 = v49;
      v34 = *v51;
      v56 = 0LL;
      v35 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v34 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"MultiView:AamActivationId",
        0x1Au,
        0x19u);
      v30 = v35(v32, v56, v33, v46);
      v5 = v30;
      if ( v30 >= 0 )
      {
        v36 = v53;
        v50 = 0LL;
        v37 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v53 + 136LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
        LOBYTE(v38) = v58;
        v39 = v37(v36, v38, &v50);
        v5 = v39;
        if ( v39 >= 0 )
        {
          v41 = v51;
          v42 = v50;
          v43 = *v51;
          v56 = 0LL;
          v44 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v43 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"IsApplicationMultiviewActivationPolicyEnabled",
            0x2Eu,
            0x2Du);
          v39 = v44(v41, v56, v42, v46);
          v5 = v39;
          if ( v39 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
            v5 = 0;
            goto LABEL_37;
          }
          v40 = 577LL;
        }
        else
        {
          v40 = 576LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
        goto LABEL_28;
      }
      v31 = 573LL;
    }
    else
    {
      v31 = 572LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v30);
LABEL_28:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21F,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
