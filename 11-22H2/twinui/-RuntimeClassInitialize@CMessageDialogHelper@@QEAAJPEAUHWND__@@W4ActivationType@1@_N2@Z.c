/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z @ 0x18016F898
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@$$QEA$$T$$QEAW4ActivationType@3@$$QEA_N3@Z @ 0x180164948 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1802C9E60 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800585D4 (--4-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIConfigurePopupProperty@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIConfigurePopupProperty@@@WRL@Microsoft@@@Details@12@@Z @ 0x180163FB0 (--$As@UIConfigurePopupProperty@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEB.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  int (__fastcall ***v9)(LPVOID, GUID *, __int64 *); // rbx
  HRESULT ActivationFactory; // esi
  __int64 v11; // rbx
  int (__fastcall *v12)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]

  v9 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0LL,
                          4u,
                          &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
    v9 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    goto LABEL_5;
  }
  if ( a3 )
  {
    ActivationFactory = -2147418113;
    if ( a3 != 2 )
    {
LABEL_5:
      if ( ActivationFactory != -2147221164 )
        goto LABEL_7;
    }
  }
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.MessageDialog",
    0x20u,
    0x1Fu);
  v11 = v28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = RoGetActivationFactory(v11, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  v9 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
LABEL_7:
  if ( ActivationFactory >= 0 )
  {
    v23 = 0LL;
    v26 = 0LL;
    v12 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    if ( v12(v9, &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, &v26) >= 0 && (v13 = v26) != 0 )
    {
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v26 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ActivationFactory = v14(v13, (unsigned int)a2, 0LL, 0LL, &v23);
    }
    else
    {
      v15 = ppv;
      v16 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ActivationFactory = v16(v15, 0LL, &v23);
      if ( ActivationFactory < 0 )
        goto LABEL_31;
      if ( !a2 )
      {
LABEL_17:
        v22 = 0LL;
        v19 = v23;
        v20 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( v20(v19, &GUID_6a193f22_6d3e_4803_b595_a581906c929b, &v22) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, 1LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( ActivationFactory >= 0 )
        {
          if ( !a5 && (unsigned int)(a3 - 1) > 1 )
            goto LABEL_35;
          v25 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IConfigurePopupProperty>(&v23, &v25) >= 0 )
          {
            if ( (unsigned int)(a3 - 1) > 1
              || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, 1LL),
                  ActivationFactory >= 0) )
            {
              if ( a5 )
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 40LL))(v25, 1LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          if ( ActivationFactory >= 0 )
          {
LABEL_35:
            if ( !a4
              || (ActivationFactory = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v23)[12])(
                                        v23,
                                        4294967294LL),
                  ActivationFactory >= 0) )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((__int64 *)(a1 + 72), (__int64 *)&v23);
            }
          }
        }
        goto LABEL_31;
      }
      v22 = 0LL;
      v17 = v23;
      v18 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( v18(v17, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v22) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    if ( ActivationFactory >= 0 )
      goto LABEL_17;
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
