/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180137020
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180136F5C (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@$$QEA$$T$$QEAW4ActivationType@3@$$QEA_N3@Z @ 0x180135B68 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180136AF0 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJI@Z @ 0x180137680 (-DoCommand@CActivationErrorPopup@@AEAAJI@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18013E740 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18013E7B0 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18013E820 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18013F080 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowMessageDialog(CActivationErrorPopup *this)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // edi
  __int64 v5; // rax
  unsigned int *v6; // rbx
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ErrorMessage; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  enum tagCOWAIT_FLAGS v21; // edx
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  CMessageDialogHelper *v28; // [rsp+30h] [rbp-59h] BYREF
  const unsigned __int16 *v29[3]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h] BYREF
  const unsigned __int16 *v31[3]; // [rsp+58h] [rbp-31h] BYREF
  const unsigned __int16 *v32[3]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 *v33[3]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int16 *v34[8]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned __int16 v36; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 *v37; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v38; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v36) = 1;
  v28 = 0LL;
  LOBYTE(v37) = 0;
  v30 = 0LL;
  v38 = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v28,
         &v30,
         &v38,
         &v37,
         &v36);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v5 = *((_QWORD *)this + 3);
    memset(v34, 0, 24);
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(v5 + 16),
            v3,
            (const unsigned __int16 **)&v37,
            &v36)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v34,
                 v37,
                 v36),
          v4 < 0) )
    {
      v8 = (unsigned int)v4;
      v9 = 2899LL;
      goto LABEL_41;
    }
    v6 = (unsigned int *)v28;
    v7 = CMessageDialogHelper::SetTitle(v28, v34[0]);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 2900LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v8);
      goto LABEL_42;
    }
    memset(v33, 0, sizeof(v33));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v33);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v11 = 2903LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_39:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      goto LABEL_43;
    }
    ErrorMessage = CMessageDialogHelper::SetContent((CMessageDialogHelper *)v6, v33[0]);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v11 = 2904LL;
      goto LABEL_11;
    }
    memset(v32, 0, sizeof(v32));
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v12,
            (const unsigned __int16 **)&v37,
            &v36)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v32,
                 v37,
                 v36),
          v4 < 0) )
    {
      v15 = (unsigned int)v4;
      v16 = 2908LL;
      goto LABEL_37;
    }
    v13 = CMessageDialogHelper::AddButton((__int64)v6, 0x3550u, v32[0], 0);
    v4 = v13;
    if ( v13 < 0 )
    {
      v15 = (unsigned int)v13;
      v16 = 2909LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v15);
      goto LABEL_38;
    }
    memset(v31, 0, sizeof(v31));
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x2979u,
            v14,
            (const unsigned __int16 **)&v37,
            &v36)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v31,
                 v37,
                 v36),
          v4 < 0) )
    {
      v19 = (unsigned int)v4;
      v20 = 2912LL;
      goto LABEL_34;
    }
    v17 = CMessageDialogHelper::AddButton((__int64)v6, 0x2979u, v31[0], 1);
    v4 = v17;
    if ( v17 < 0 )
    {
      v19 = (unsigned int)v17;
      v20 = 2913LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v19);
      goto LABEL_35;
    }
    v21 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v21 )
    {
      memset(v29, 0, sizeof(v29));
      v4 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v21,
              v18,
              (const unsigned __int16 **)&v37,
              &v36)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v29,
                   v37,
                   v36),
            v4 < 0) )
      {
        v23 = (unsigned int)v4;
        v24 = 2919LL;
        goto LABEL_29;
      }
      v22 = CMessageDialogHelper::AddButton((__int64)v6, *(_DWORD *)(*((_QWORD *)this + 3) + 32LL), v29[0], 0);
      v4 = v22;
      if ( v22 < 0 )
      {
        v23 = (unsigned int)v22;
        v24 = 2920LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
    }
    v25 = CMessageDialogHelper::ShowMessageDialogAndWait((CMessageDialogHelper *)v6, v21);
    v4 = v25;
    if ( v25 < 0 )
    {
      v19 = (unsigned int)v25;
      v20 = 2924LL;
      goto LABEL_34;
    }
    v26 = CActivationErrorPopup::DoCommand(this, v6[20]);
    v4 = v26;
    if ( v26 < 0 )
    {
      v19 = (unsigned int)v26;
      v20 = 2927LL;
      goto LABEL_34;
    }
    v4 = 0;
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
LABEL_38:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4F,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_43:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  return (unsigned int)v4;
}
