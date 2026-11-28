/*
 * XREFs of CoCreateInstanceAsSystem @ 0x18025FC64
 * Callers:
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180099B10 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801804D0 (-SetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180180760 (-SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801E2520 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18025E9E4 (--0-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18025EB34 (--1-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18025EB58 (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18025F3C4 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18025F4C4 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     CoCreateCOMTaskServerObject @ 0x18025FA70 (CoCreateCOMTaskServerObject.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  wil *v6; // r8
  __int64 v7; // r9
  int COMTaskServerObject; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-188h]
  LPVOID v14[2]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v15[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *a3 = 0LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
  v15[0] = (__int64)&CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  v14[0] = 0LL;
  COMTaskServerObject = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v13, v14);
  v9 = COMTaskServerObject;
  if ( COMTaskServerObject < 0 )
  {
    v10 = (unsigned int)COMTaskServerObject;
    v11 = 127LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)v10);
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v14[0] + 24LL))(
         v14[0],
         &CLSID_ImageSanitizationBroker,
         0LL,
         &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
         a3);
  if ( v9 != -2147024891 )
  {
    if ( v9 >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
      v9 = 0;
      goto LABEL_9;
    }
    v10 = (unsigned int)v9;
    v11 = 131LL;
    goto LABEL_7;
  }
  v9 = -2147024891;
LABEL_9:
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::~com_ptr_t<ICreateObject,wil::err_returncode_policy>((__int64 *)v14);
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  return (unsigned int)v9;
}
