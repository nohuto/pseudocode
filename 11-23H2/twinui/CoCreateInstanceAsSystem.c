/*
 * XREFs of CoCreateInstanceAsSystem @ 0x18011C280
 * Callers:
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18011C032 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800A5C08 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18043C384 (--0-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18043C4D8 (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18043CC2C (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18043CD3C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     CoCreateCOMTaskServerObject @ 0x18043D300 (CoCreateCOMTaskServerObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  int COMTaskServerObject; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-178h]
  LPVOID v14[2]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *a3 = 0LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
  v15[0] = &CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  v14[0] = 0LL;
  COMTaskServerObject = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v13, v14);
  v9 = COMTaskServerObject;
  if ( COMTaskServerObject < 0 )
  {
    v10 = (unsigned int)COMTaskServerObject;
    v11 = 127LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\lib\\comtaskserverutil.cpp", (const char *)v10);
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
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)v14);
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  return (unsigned int)v9;
}
