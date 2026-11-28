/*
 * XREFs of CoCreateInstanceAsSystem @ 0x1801DA388
 * Callers:
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180054460 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011DB90 (-SetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011DED0 (-SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B240 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800B0624 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1801D8DC8 (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1801D99CC (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D9B64 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     CoCreateCOMTaskServerObject @ 0x1801D9F48 (CoCreateCOMTaskServerObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  void (__fastcall *v4)(wil::details *, void *); // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  BOOL v7; // r9d
  int v8; // eax
  unsigned int v9; // ebx
  void (*v10)(void); // rax
  int v11; // eax
  DWORD v12; // edx
  int v14; // [rsp+20h] [rbp-E0h]
  LPVOID v15; // [rsp+30h] [rbp-D0h] BYREF
  void **v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[40]; // [rsp+48h] [rbp-B8h] BYREF
  int *v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+78h] [rbp-88h] BYREF
  char v20; // [rsp+7Ch] [rbp-84h]
  int v21; // [rsp+A0h] [rbp-60h] BYREF
  const char *v22; // [rsp+A8h] [rbp-58h]
  __int64 v23; // [rsp+B0h] [rbp-50h]
  char v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+C0h] [rbp-40h]
  int v26; // [rsp+C4h] [rbp-3Ch]
  _BYTE v27[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v28; // [rsp+160h] [rbp+60h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  __int64 v30; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  *a3 = 0LL;
  v16 = &wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)&v16,
    (struct wil::CallContextInfo *)&v21,
    0);
  v18 = &v19;
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v22 = "CoCreateInstanceAsSystem";
  v23 = 0LL;
  v25 = 1;
  v26 = 0;
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v29 = 0LL;
  v30 = 0LL;
  v16 = &CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)&v16);
  v15 = 0LL;
  v8 = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v14, &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v15 + 24LL))(
            v15,
            &CLSID_ImageSanitizationBroker,
            0LL,
            &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
            a3);
    v9 = v11;
    if ( v11 == -2147024891 )
    {
      if ( v15 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
      v9 = -2147024891;
    }
    else if ( v11 >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)&v16,
        v12);
      if ( v15 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v11);
      if ( v15 )
      {
        v10 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
        goto LABEL_11;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v8);
    if ( v15 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
LABEL_11:
      v10();
    }
  }
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)&v16);
  return v9;
}
