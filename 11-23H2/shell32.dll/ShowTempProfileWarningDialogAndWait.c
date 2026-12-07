/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ??0?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ShowTempProfileWarningDialogAndWait(unsigned __int16 *a1)
{
  int v1; // eax
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  enum tagCOWAIT_FLAGS v12; // edx
  int v13; // eax
  unsigned __int8 v14; // zf
  unsigned __int16 v16[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-C8h] BYREF
  CMessageDialogHelper *v18; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v19[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v20[3]; // [rsp+68h] [rbp-A0h] BYREF
  const unsigned __int16 *v21[3]; // [rsp+80h] [rbp-88h] BYREF
  const unsigned __int16 *v22[4]; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v23[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v17 = a1;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = (volatile signed __int32 *)&PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v23);
  v18 = 0LL;
  *(_DWORD *)v16 = 0;
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v18,
         (__int64 *)&v17,
         (int *)v16);
  v3 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      497LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_29;
  }
  memset(v19, 0, sizeof(v19));
  v3 = -2147467259;
  v4 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC940u, v2, (const unsigned __int16 **)&v17, v16)
    || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v19,
               v17,
               v16[0]),
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      500LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_28;
  }
  v5 = CMessageDialogHelper::SetTitle(v18, v19[0]);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      501LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
LABEL_28:
    v3 = v4;
    goto LABEL_29;
  }
  memset(v20, 0, sizeof(v20));
  v4 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC941u, v6, (const unsigned __int16 **)&v17, v16)
    || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v20,
               v17,
               v16[0]),
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      504LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_28;
  }
  v7 = CMessageDialogHelper::SetContent(v18, v20[0]);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      505LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_28;
  }
  memset(v21, 0, sizeof(v21));
  v4 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC943u, v8, (const unsigned __int16 **)&v17, v16)
    || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v21,
               v17,
               v16[0]),
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      508LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_28;
  }
  v9 = CMessageDialogHelper::AddButton((__int64)v18, 51523, v21[0], 0);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      509LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_28;
  }
  memset(v22, 0, 24);
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC942u, v10, (const unsigned __int16 **)&v17, v16)
    && (v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v22,
               v17,
               v16[0]),
        v3 >= 0) )
  {
    v11 = CMessageDialogHelper::AddButton((__int64)v18, 51522, v22[0], 2);
    v3 = v11;
    if ( v11 >= 0 )
    {
      v13 = CMessageDialogHelper::ShowMessageDialogAndWait(v18, v12);
      v3 = v13;
      if ( v13 >= 0 )
      {
        v14 = *((_DWORD *)v18 + 20) == 51523;
        if ( *((_DWORD *)v18 + 20) == 51523 )
        {
          WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
          v14 = *((_DWORD *)v18 + 20) == 51523;
        }
        PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
          (PostBootReminderTelemetry::TempProfileWarningActivity *)v23,
          v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          515LL,
          (__int64)"shell\\shell32\\reminder.cpp",
          (const char *)(unsigned int)v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        513LL,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      512LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity(v23);
  return (unsigned int)v3;
}
