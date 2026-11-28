/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180166834
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166750 (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x180164A44 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_180164A44.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180166280 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x1801678D4 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FD20 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FE54 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18016FED4 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18017083C (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CActivationErrorPopup::CreateAndShowMessageDialog(CActivationErrorPopup *this)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  int v5; // edi
  __int64 v6; // r9
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ErrorMessage; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  enum tagCOWAIT_FLAGS v23; // edx
  __int64 v24; // r9
  int v25; // eax
  CMessageDialogHelper *v27; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 *v28[3]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v29[3]; // [rsp+50h] [rbp-39h] BYREF
  const unsigned __int16 *v30[3]; // [rsp+68h] [rbp-21h] BYREF
  const unsigned __int16 *v31[3]; // [rsp+80h] [rbp-9h] BYREF
  const unsigned __int16 *v32[3]; // [rsp+98h] [rbp+Fh] BYREF
  _QWORD v33[6]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned __int16 v35; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 *v36; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v37; // [rsp+108h] [rbp+7Fh] BYREF

  v27 = 0LL;
  LOBYTE(v35) = 1;
  LOBYTE(v36) = 0;
  v37 = 1;
  v33[0] = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v27,
         v33,
         &v37,
         &v36,
         &v35);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    v5 = -2147467259;
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v3,
            (const unsigned __int16 **)&v36,
            &v35)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v28,
                 (__int64)v36,
                 v35,
                 v6),
          v4 < 0) )
    {
      v8 = (unsigned int)v4;
      v9 = 3307LL;
      goto LABEL_41;
    }
    v7 = CMessageDialogHelper::SetTitle(v27, v28[0]);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 3308LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v8);
      goto LABEL_42;
    }
    memset(v29, 0, sizeof(v29));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v29);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v11 = 3311LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      goto LABEL_43;
    }
    ErrorMessage = CMessageDialogHelper::SetContent(v27, v29[0]);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v11 = 3312LL;
      goto LABEL_9;
    }
    memset(v30, 0, sizeof(v30));
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v12,
            (const unsigned __int16 **)&v36,
            &v35)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v30,
                 (__int64)v36,
                 v35,
                 v13),
          v4 < 0) )
    {
      v16 = (unsigned int)v4;
      v17 = 3316LL;
      goto LABEL_17;
    }
    v14 = CMessageDialogHelper::AddButton((__int64)v27, 0x3550u, v30[0], 0);
    v4 = v14;
    if ( v14 < 0 )
    {
      v16 = (unsigned int)v14;
      v17 = 3317LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v16);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
      goto LABEL_10;
    }
    memset(v31, 0, sizeof(v31));
    v4 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x2979u,
           v15,
           (const unsigned __int16 **)&v36,
           &v35)
      && (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v31,
                 (__int64)v36,
                 v35,
                 v18),
          v4 >= 0) )
    {
      v19 = CMessageDialogHelper::AddButton((__int64)v27, 0x2979u, v31[0], 1);
      v4 = v19;
      if ( v19 >= 0 )
      {
        v23 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
        if ( v23 )
        {
          memset(v32, 0, sizeof(v32));
          if ( !Windows::Internal::ResourceString::FindAndSize(
                  (HINSTANCE)&_ImageBase,
                  v23,
                  v20,
                  (const unsigned __int16 **)&v36,
                  &v35)
            || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v32,
                       (__int64)v36,
                       v35,
                       v24),
                v5 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCFF,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v5);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
            v4 = v5;
            goto LABEL_43;
          }
          v25 = CMessageDialogHelper::AddButton((__int64)v27, *(_DWORD *)(*((_QWORD *)this + 3) + 32LL), v32[0], 0);
          v4 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD00,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
            goto LABEL_25;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
        }
        v19 = CMessageDialogHelper::ShowMessageDialogAndWait(v27, v23);
        v4 = v19;
        if ( v19 >= 0 )
        {
          v19 = CActivationErrorPopup::DoCommand(this, *((_DWORD *)v27 + 20), 0LL);
          v4 = v19;
          if ( v19 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
            v4 = 0;
            goto LABEL_43;
          }
          v21 = 3335LL;
        }
        else
        {
          v21 = 3332LL;
        }
      }
      else
      {
        v21 = 3321LL;
      }
      v22 = (unsigned int)v19;
    }
    else
    {
      v22 = (unsigned int)v4;
      v21 = 3320LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)v22);
LABEL_25:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCE7,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)v4;
}
