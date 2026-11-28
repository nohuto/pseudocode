/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1804260EC
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x180424AB4 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180424C7C (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180425210 (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x180424F90 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x18042507C (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x1804256B8 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x180426DB4 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180427BB0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x180427E90 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x180427F1C (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x180428454 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz_EventWriteTransfer @ 0x180429178 (McTemplateU0dxxxzz_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  __int64 v4; // r14
  __int64 v5; // r15
  int v6; // eax
  unsigned int v7; // ebx
  ULONGLONG v8; // rsi
  OOBE::Health::details::OOBEScenarioEvents *v9; // rcx
  int ImageIdentifier; // eax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rdi
  int v14; // edx
  const WCHAR *v15; // rcx
  HKEY v16; // r8
  __int64 v17; // rcx
  _FILETIME v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+48h] BYREF
  unsigned __int16 *v24; // [rsp+B8h] [rbp+50h] BYREF
  ULONGLONG v25; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int16 *v26; // [rsp+C8h] [rbp+60h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18054FD70,
    168,
    (bool *)&qword_18054FE35 + 3,
    (bool *)&qword_18054FE35 + 4,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18054FE1C,
    12,
    (bool *)&qword_18054FE35 + 5,
    (bool *)&qword_18054FE35 + 6,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_18054FE29 + 3),
    8,
    (bool *)&qword_18054FE35 + 7,
    &byte_18054FE3D,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_18054FD71 + 3);
  v5 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&qword_18054FE1D + 3);
  v24 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v24,
    0LL);
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_18054FD71 + 3),
         &v24);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = GetTickCount64() / 0x3E8;
    v25 = v8;
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&SystemTimeAsFileTime,
      0LL);
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                        v9,
                        (unsigned __int16 **)&SystemTimeAsFileTime);
    v7 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      v12 = v24;
      v26 = v24;
      v13 = (__int64)SystemTimeAsFileTime;
      v19 = SystemTimeAsFileTime;
      v20 = v5;
      v21[0] = v4;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v11,
        v21,
        &v20,
        (__int64 *)&v25,
        (__int64 *)&v19,
        (__int64 *)&v26);
      if ( (byte_180555F85 & 1) != 0 )
        McTemplateU0dxxxzz_EventWriteTransfer((_DWORD)v15, v14, (_DWORD)v16, v4, v5, v8, v13, (__int64)v12);
      if ( !*(__int64 *)((char *)&qword_18054FE2D + 3)
        || (_BYTE)qword_18054FD89
        || *(_WORD *)((char *)&qword_18054FD71 + 3)
        || __PAIR16__(BYTE5(qword_18054FD71), 0) != HIBYTE(qword_18054FD71)
        || BYTE1(qword_18054FD79)
        || byte_18054FD91
        || BYTE3(qword_18054FD79)
        || *(_WORD *)((char *)&qword_18054FD79 + 5)
        || __PAIR16__(HIBYTE(qword_18054FD79), 0) != BYTE5(qword_18054FD81)
        || __PAIR16__(BYTE6(qword_18054FD81), 0) != (unsigned __int8)qword_18054FD81
        || __PAIR16__(BYTE1(qword_18054FD81), 0) != BYTE2(qword_18054FD81)
        || __PAIR16__(BYTE3(qword_18054FD81), 0) != BYTE5(qword_18054FD89)
        || BYTE4(qword_18054FD89)
        || HIDWORD(qword_18054FE10) )
      {
        *(__int64 *)((char *)&qword_18054FE2D + 3) = v3;
        HIBYTE(qword_18054FE35) = 1;
        OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
          v15,
          (const BYTE *)&dword_18054FE29 + 3,
          v16,
          (_BYTE *)&qword_18054FE35 + 7,
          &byte_18054FE3D);
        v26 = v12;
        v21[0] = v13;
        v20 = v5;
        v19 = (_FILETIME)v4;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          v17,
          (__int64 *)&v19,
          &v20,
          (__int64 *)&v25,
          v21,
          (__int64 *)&v26);
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x478,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)ImageIdentifier);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&SystemTimeAsFileTime);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v6);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v24);
  return v7;
}
