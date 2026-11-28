/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z @ 0x18013E2E0
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@$$QEA$$T$$QEAW4ActivationType@3@$$QEA_N3@Z @ 0x180135B68 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1802AFDF0 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180122B58 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  int (__fastcall ***v6)(LPVOID, GUID *, __int64 *); // rbx
  HRESULT v10; // eax
  int v11; // esi
  __int64 v12; // rbx
  int ActivationFactory; // eax
  int (__fastcall *v14)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, _QWORD, _QWORD); // rdi
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h]

  v6 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v10 = CoCreateInstance(
            &CLSID_IsolatedMessageDialogFactory,
            0LL,
            4u,
            &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
            &ppv);
    v6 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    v11 = v10;
    goto LABEL_5;
  }
  if ( a3 )
  {
    v11 = -2147418113;
    if ( a3 != 2 )
    {
LABEL_5:
      if ( v11 != -2147221164 )
        goto LABEL_7;
    }
  }
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.MessageDialog",
    0x20u,
    0x1Fu);
  v12 = v31;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  v6 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  v11 = ActivationFactory;
LABEL_7:
  if ( v11 >= 0 )
  {
    v27 = 0LL;
    v29 = 0LL;
    v14 = **v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    if ( v14(v6, &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, &v29) >= 0 && (v15 = v29) != 0 )
    {
      v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v29 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      v11 = v16(v15, (unsigned int)a2, 0LL, 0LL, &v27);
    }
    else
    {
      v17 = ppv;
      v18 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      v11 = v18(v17, 0LL, &v27);
      if ( v11 < 0 )
        goto LABEL_31;
      if ( !a2 )
      {
LABEL_17:
        v21 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
        v26 = 0LL;
        v22 = **v27;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        if ( v22(v21, &GUID_6a193f22_6d3e_4803_b595_a581906c929b, &v26) >= 0 )
          v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, 1LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        if ( v11 >= 0 )
        {
          if ( a3 != 2 && !a5 )
            goto LABEL_35;
          v23 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
          v26 = 0LL;
          v24 = **v27;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          if ( v24(v23, &GUID_8ee722cd_fdcd_4aed_94af_b8b3ccc25770, &v26) >= 0 )
          {
            if ( a3 != 2
              || (v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, 1LL), v11 >= 0) )
            {
              if ( a5 )
                v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 40LL))(v26, 1LL);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          if ( v11 >= 0 )
          {
LABEL_35:
            if ( !a4
              || (v11 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v27)[12])(
                          v27,
                          4294967294LL),
                  v11 >= 0) )
            {
              Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
                (__int64 *)(a1 + 72),
                (__int64 *)&v27);
            }
          }
        }
        goto LABEL_31;
      }
      v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
      v26 = 0LL;
      v20 = **v27;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      if ( v20(v19, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v26) >= 0 )
        v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, a2);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    }
    if ( v11 >= 0 )
      goto LABEL_17;
LABEL_31:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v11;
}
