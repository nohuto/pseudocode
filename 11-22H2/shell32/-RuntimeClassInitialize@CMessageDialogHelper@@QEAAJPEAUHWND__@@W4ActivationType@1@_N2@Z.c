/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z @ 0x18044B17C
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x180448F48 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800DEB68 (--4-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIConfigurePopupProperty@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIConfigurePopupProperty@@@WRL@Microsoft@@@Details@12@@Z @ 0x180448BC8 (--$As@UIConfigurePopupProperty@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEB.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3)
{
  int (__fastcall ***v6)(LPVOID, GUID *, __int64 *); // rbx
  HRESULT ActivationFactory; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF

  v6 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0LL,
                          4u,
                          &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
    v6 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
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
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.MessageDialog",
    0x20u,
    0x1Fu);
  v8 = v20;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = RoGetActivationFactory(v8, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  v6 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
LABEL_7:
  if ( ActivationFactory >= 0 )
  {
    v22 = 0LL;
    v24 = 0LL;
    v9 = **v6;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    if ( v9(v6, &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, &v24) >= 0 && (v10 = v24) != 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v24 + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      ActivationFactory = v11(v10, (unsigned int)a2, 0LL, 0LL, &v22);
    }
    else
    {
      v12 = ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      ActivationFactory = v13(v12, 0LL, &v22);
      if ( ActivationFactory < 0 )
        goto LABEL_26;
      if ( !a2 )
      {
LABEL_17:
        v21 = 0LL;
        v16 = v22;
        v17 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v22;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        if ( v17(v16, &GUID_6a193f22_6d3e_4803_b595_a581906c929b, &v21) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        if ( ActivationFactory >= 0 )
        {
          if ( (unsigned int)(a3 - 1) > 1 )
            goto LABEL_25;
          v21 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IConfigurePopupProperty>(&v22, &v21) >= 0
            && (unsigned int)(a3 - 1) <= 1 )
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          if ( ActivationFactory >= 0 )
LABEL_25:
            Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=((__int64 *)(a1 + 72), (__int64 *)&v22);
        }
        goto LABEL_26;
      }
      v21 = 0LL;
      v14 = v22;
      v15 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v22;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      if ( v15(v14, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v21) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, a2);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
    if ( ActivationFactory >= 0 )
      goto LABEL_17;
LABEL_26:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
