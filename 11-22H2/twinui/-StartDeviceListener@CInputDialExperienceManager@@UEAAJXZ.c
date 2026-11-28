/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x180064890
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB28 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18006497C (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x180064A50 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ??$?0$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180064F94 (--$-0$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_constant@D$0.c)
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180065044 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E628 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(CInputDialExperienceManager *this)
{
  volatile int *v2; // rdx
  int v3; // eax
  unsigned int v4; // edi
  signed __int64 v5; // rax
  __int64 v7; // rdx
  signed __int64 v8; // rtt
  __int64 v9; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v10[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartDeviceListenerActivity(v10);
  if ( !*((_BYTE *)this + 498) )
  {
    v3 = CInputDialExperienceManager::InitializeMessageServiceEventsSource(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      v7 = 704LL;
    }
    else
    {
      v3 = CInputDialExperienceManager::InitializeDisplayChangeNotification(this);
      v4 = v3;
      if ( v3 >= 0 )
      {
        *((_BYTE *)this + 498) = 1;
        if ( *((CInputDialExperienceManager **)this + 61) != this )
        {
          if ( this )
          {
            v5 = *((_QWORD *)this + 10);
            while ( v5 >= 0 )
            {
              if ( (_DWORD)v5 != 0x7FFFFFFF )
              {
                v8 = v5;
                v5 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v5 + 1, v5);
                if ( v8 != v5 )
                  continue;
              }
              goto LABEL_9;
            }
            Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v5 + 16), v2);
          }
LABEL_9:
          v9 = *((_QWORD *)this + 61);
          *((_QWORD *)this + 61) = this;
          Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v9);
        }
        goto LABEL_10;
      }
      v7 = 707LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
LABEL_10:
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v10,
    (DWORD)v2);
  v4 = 0;
LABEL_11:
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)v10);
  return v4;
}
