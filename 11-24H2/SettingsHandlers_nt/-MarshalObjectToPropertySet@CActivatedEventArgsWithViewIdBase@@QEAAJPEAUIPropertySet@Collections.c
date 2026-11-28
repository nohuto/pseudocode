/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180265A78
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180265884 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18028FEA0 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Found.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1802617FC (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180264930 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180264CFC (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 (__fastcall *v21)(_QWORD *, __int64, __int64, char *); // rsi
  __int64 v22; // rdi
  _QWORD *v23; // rbx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(_QWORD *, __int64, __int64, char *); // rsi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64 *); // rdi
  int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 (__fastcall *v33)(_QWORD *, __int64, __int64, char *); // rsi
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64, __int64 *); // rdi
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  _QWORD *v39; // rbx
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 (__fastcall *v42)(_QWORD *, __int64, __int64, char *); // rsi
  char v44[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v45; // [rsp+38h] [rbp-31h] BYREF
  __int64 v46; // [rsp+40h] [rbp-29h] BYREF
  __int64 v47; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v48; // [rsp+50h] [rbp-19h] BYREF
  __int64 v49; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v50; // [rsp+60h] [rbp-9h] BYREF
  __int64 v51; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v53; // [rsp+88h] [rbp+1Fh]
  __int128 v54; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v48 = 0LL;
    v51 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v8 = v7(
           (struct Windows::Foundation::Collections::IPropertySet *)a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           (__int64 *)&v48);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 550LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      return v5;
    }
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v53,
           &v51);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 551LL;
      goto LABEL_7;
    }
    v50 = 0;
    v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v50);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 554LL;
      goto LABEL_7;
    }
    v45 = 0LL;
    v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    v11 = v10(this + 20, &v45);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 557LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v11);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_37;
    }
    Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, _OWORD *))this[21].Ptr;
    v54 = 0LL;
    v11 = Ptr[8](this + 21, &v54);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 560LL;
      goto LABEL_12;
    }
    v14 = v51;
    v46 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v51 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v16 = v15(v14, v50, &v46);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 564LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v16);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_13;
    }
    v18 = v48;
    v19 = v46;
    v44[0] = 0;
    v20 = *v48;
    v53 = 0LL;
    v21 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v20 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"CurrentlyShownApplicationViewId",
      0x20u,
      0x1Fu);
    v16 = v21(v18, v53, v19, v44);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 566LL;
      goto LABEL_18;
    }
    v22 = v45;
    if ( v45 )
    {
      v23 = v48;
      v24 = *v48;
      v53 = 0LL;
      v25 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v24 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v16 = v25(v23, v53, v22, v44);
      v5 = v16;
      if ( v16 < 0 )
      {
        v17 = 570LL;
        goto LABEL_18;
      }
    }
    v26 = v51;
    v47 = 0LL;
    v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v51 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v28 = v27(v26, v54, &v47);
    v5 = v28;
    if ( v28 >= 0 )
    {
      v30 = v48;
      v31 = v47;
      v32 = *v48;
      v53 = 0LL;
      v33 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v32 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"MultiView:AamActivationId",
        0x1Au,
        0x19u);
      v28 = v33(v30, v53, v31, v44);
      v5 = v28;
      if ( v28 >= 0 )
      {
        v34 = v51;
        v49 = 0LL;
        v35 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v51 + 136LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        LOBYTE(v36) = BYTE8(v54);
        v37 = v35(v34, v36, &v49);
        v5 = v37;
        if ( v37 >= 0 )
        {
          v39 = v48;
          v40 = v49;
          v41 = *v48;
          v53 = 0LL;
          v42 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v41 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"IsApplicationMultiviewActivationPolicyEnabled",
            0x2Eu,
            0x2Du);
          v37 = v42(v39, v53, v40, v44);
          v5 = v37;
          if ( v37 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
            v5 = 0;
            goto LABEL_37;
          }
          v38 = 579LL;
        }
        else
        {
          v38 = 578LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v38,
          (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        goto LABEL_28;
      }
      v29 = 575LL;
    }
    else
    {
      v29 = 574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v28);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x221,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
