/*
 * XREFs of ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180293814
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180291CB0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075374 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802915C0 (--1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x180291948 (-CanVolumeBeAdjusted@@YA_NM_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180292930 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180292D9C (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x180293F80 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x1802941A4 (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputGlobalToolHandler::_ChangeVolume(int a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, _QWORD, __int64, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, __int64); // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rcx
  int ppv; // [rsp+28h] [rbp-E0h]
  float v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"VolumeChangeActivity");
  v22[0] = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  InputDial::InputDialTelemetry::VolumeChangeActivity::StartActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v22);
  if ( !a1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      192LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL,
      ppv);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v2 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         1u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &v21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v20 = 0LL;
    v4 = v21;
    v5 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)v21 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v6 = v5(v4, 0LL, 1LL, &v20);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v6);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_30;
    }
    *(_QWORD *)v19 = 0LL;
    v7 = v20;
    v8 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v20 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
    v9 = v8(v7, &GUID_5cdf2c82_841e_4546_9722_0cf74078229a, 23LL);
    v3 = v9;
    if ( v9 >= 0 )
    {
      v18[0] = 0.0;
      v9 = (*(__int64 (__fastcall **)(_QWORD, float *))(**(_QWORD **)v19 + 72LL))(*(_QWORD *)v19, v18);
      v3 = v9;
      if ( v9 >= 0 )
      {
        if ( CanVolumeBeAdjusted(v18[0], a1 > 0) )
        {
          v12 = **(_QWORD **)v19;
          if ( a1 <= 0 )
            v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v12 + 144))(*(_QWORD *)v19, 0LL);
          else
            v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v12 + 136))(*(_QWORD *)v19, 0LL);
          v3 = v13;
          if ( v13 < 0 )
          {
            v14 = (unsigned int)v13;
            v10 = 210LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v10,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)v14);
LABEL_28:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
            goto LABEL_29;
          }
          if ( InputGlobalToolHandler::IsNarratorOn() )
          {
            v9 = InputGlobalToolHandler::_SendKeyboardVirtualKey((a1 > 0) + 174);
            v3 = v9;
            if ( v9 < 0 )
            {
              v10 = 217LL;
              goto LABEL_22;
            }
          }
          v9 = (*(__int64 (__fastcall **)(_QWORD, float *))(**(_QWORD **)v19 + 72LL))(*(_QWORD *)v19, v18);
          v3 = v9;
          if ( v9 < 0 )
          {
            v10 = 220LL;
            goto LABEL_22;
          }
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            "na",
            0xDEu,
            "_ChangeVolume: scalarVolume.new=%f",
            v18[0]);
          v15 = 1LL;
          if ( v18[0] >= 0.000099999997 )
            v15 = 2LL;
          InputGlobalToolHandler::_ToggleVolumeMuted(v15, *(_QWORD *)v19);
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v22,
          v11);
        v3 = 0;
        goto LABEL_28;
      }
      v10 = 205LL;
    }
    else
    {
      v10 = 202LL;
    }
LABEL_22:
    v14 = (unsigned int)v9;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC4,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v2);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v22);
  return v3;
}
