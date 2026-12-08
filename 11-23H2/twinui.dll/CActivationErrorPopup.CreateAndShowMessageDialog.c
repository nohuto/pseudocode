/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CActivationErrorPopup::CreateAndShowMessageDialog(CActivationErrorPopup *this)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  int v5; // edi
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int ErrorMessage; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  enum tagCOWAIT_FLAGS v20; // edx
  int v21; // eax
  CMessageDialogHelper *v23; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 *v24[3]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v25[3]; // [rsp+50h] [rbp-39h] BYREF
  const unsigned __int16 *v26[3]; // [rsp+68h] [rbp-21h] BYREF
  const unsigned __int16 *v27[3]; // [rsp+80h] [rbp-9h] BYREF
  const unsigned __int16 *v28[3]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v29[6]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned __int16 v31; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 *v32; // [rsp+100h] [rbp+77h] BYREF
  int v33; // [rsp+108h] [rbp+7Fh] BYREF

  v23 = 0LL;
  LOBYTE(v31) = 1;
  LOBYTE(v32) = 0;
  v33 = 1;
  v29[0] = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v23,
         v29,
         &v33,
         (char *)&v32,
         (char *)&v31);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(v24, 0, sizeof(v24));
    v5 = -2147467259;
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v3,
            (const unsigned __int16 **)&v32,
            &v31)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v24,
                 (__int64)v32,
                 v31),
          v4 < 0) )
    {
      v7 = (unsigned int)v4;
      v8 = 3307LL;
      goto LABEL_41;
    }
    v6 = CMessageDialogHelper::SetTitle(v23, v24[0]);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 3308LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v7);
      goto LABEL_42;
    }
    memset(v25, 0, sizeof(v25));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, (__int64)v25);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v10 = 3311LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      goto LABEL_43;
    }
    ErrorMessage = CMessageDialogHelper::SetContent(v23, v25[0]);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v10 = 3312LL;
      goto LABEL_9;
    }
    memset(v26, 0, sizeof(v26));
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v11,
            (const unsigned __int16 **)&v32,
            &v31)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v26,
                 (__int64)v32,
                 v31),
          v4 < 0) )
    {
      v14 = (unsigned int)v4;
      v15 = 3316LL;
      goto LABEL_17;
    }
    v12 = CMessageDialogHelper::AddButton((__int64)v23, 13648, v26[0], 0);
    v4 = v12;
    if ( v12 < 0 )
    {
      v14 = (unsigned int)v12;
      v15 = 3317LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v14);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      goto LABEL_10;
    }
    memset(v27, 0, sizeof(v27));
    v4 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x2979u,
           v13,
           (const unsigned __int16 **)&v32,
           &v31)
      && (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v27,
                 (__int64)v32,
                 v31),
          v4 >= 0) )
    {
      v16 = CMessageDialogHelper::AddButton((__int64)v23, 10617, v27[0], 1);
      v4 = v16;
      if ( v16 >= 0 )
      {
        v20 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
        if ( v20 )
        {
          memset(v28, 0, sizeof(v28));
          if ( !Windows::Internal::ResourceString::FindAndSize(
                  (HINSTANCE)&_ImageBase,
                  v20,
                  v17,
                  (const unsigned __int16 **)&v32,
                  &v31)
            || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v28,
                       (__int64)v32,
                       v31),
                v5 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3327LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v5);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            v4 = v5;
            goto LABEL_43;
          }
          v21 = CMessageDialogHelper::AddButton((__int64)v23, *(_DWORD *)(*((_QWORD *)this + 3) + 32LL), v28[0], 0);
          v4 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3328LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v21);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
            goto LABEL_25;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        }
        v16 = CMessageDialogHelper::ShowMessageDialogAndWait(v23, v20);
        v4 = v16;
        if ( v16 >= 0 )
        {
          v16 = CActivationErrorPopup::DoCommand(this, *((_DWORD *)v23 + 20), 0LL);
          v4 = v16;
          if ( v16 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            v4 = 0;
            goto LABEL_43;
          }
          v18 = 3335LL;
        }
        else
        {
          v18 = 3332LL;
        }
      }
      else
      {
        v18 = 3321LL;
      }
      v19 = (unsigned int)v16;
    }
    else
    {
      v19 = (unsigned int)v4;
      v18 = 3320LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)v19);
LABEL_25:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3303LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v4;
}
