/*
 * XREFs of ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ??$?0$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z
 *     ?CanVolumeBeAdjusted@@YA_NM_N@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputGlobalToolHandler::_ChangeVolume(int a1, char a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, _QWORD, __int64, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, GUID *, __int64); // rdi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  unsigned __int64 v15; // r9
  int v17; // ecx
  int ppv; // [rsp+28h] [rbp-E0h]
  __int64 *v19; // [rsp+38h] [rbp-D0h] BYREF
  float v20[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  InputDial::InputDialTelemetry::VolumeChangeActivity::VolumeChangeActivity(v23, a2);
  if ( !a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      192LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL,
      ppv);
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v3 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         1u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v3);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v23);
    return v4;
  }
  v21 = 0LL;
  v5 = v22;
  v6 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)v22 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v7 = v6(v5, 0LL, 1LL, &v21);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      199LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v7);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_25;
  }
  v19 = 0LL;
  v8 = v21;
  v9 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v21 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  v10 = v9(v8, &GUID_5cdf2c82_841e_4546_9722_0cf74078229a, 23LL);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 202LL;
LABEL_22:
    v15 = (unsigned int)v10;
    goto LABEL_23;
  }
  v20[0] = 0.0;
  v10 = (*(__int64 (__fastcall **)(__int64 *, float *))(*v19 + 72))(v19, v20);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 205LL;
    goto LABEL_22;
  }
  if ( CanVolumeBeAdjusted(v20[0], a1 > 0) )
  {
    v13 = *v19;
    if ( a1 <= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v13 + 144))(v19, 0LL);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v13 + 136))(v19, 0LL);
    }
    v4 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v11 = 210LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)v15);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
      goto LABEL_24;
    }
    if ( InputGlobalToolHandler::IsNarratorOn() )
    {
      v10 = InputGlobalToolHandler::_SendKeyboardVirtualKey((a1 > 0) + 174);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 217LL;
        goto LABEL_22;
      }
    }
    v10 = (*(__int64 (__fastcall **)(__int64 *, float *))(*v19 + 72))(v19, v20);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 220LL;
      goto LABEL_22;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      222,
      "_ChangeVolume: scalarVolume.new=%f",
      v20[0]);
    v17 = 1;
    if ( v20[0] >= 0.000099999997 )
    {
      v17 = 2;
    }
    InputGlobalToolHandler::_ToggleVolumeMuted(v17, (__int64)v19);
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, v12);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v23);
  return 0LL;
}
