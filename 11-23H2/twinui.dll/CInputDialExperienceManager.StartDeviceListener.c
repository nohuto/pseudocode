/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(CInputDialExperienceManager *this, char a2)
{
  volatile int *v3; // rdx
  int v4; // eax
  char v5; // dl
  unsigned int v6; // edi
  signed __int64 v7; // rax
  __int64 v9; // rdx
  signed __int64 v10; // rtt
  volatile signed __int64 *v11; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartDeviceListenerActivity(v12, a2);
  if ( !*((_BYTE *)this + 498) )
  {
    v4 = CInputDialExperienceManager::InitializeMessageServiceEventsSource(this, (char)v3);
    v6 = v4;
    if ( v4 < 0 )
    {
      v9 = 704LL;
    }
    else
    {
      v4 = CInputDialExperienceManager::InitializeDisplayChangeNotification(this, v5);
      v6 = v4;
      if ( v4 >= 0 )
      {
        *((_BYTE *)this + 498) = 1;
        if ( *((CInputDialExperienceManager **)this + 61) != this )
        {
          if ( this )
          {
            v7 = *((_QWORD *)this + 10);
            while ( v7 >= 0 )
            {
              if ( (_DWORD)v7 != 0x7FFFFFFF )
              {
                v10 = v7;
                v7 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v7 + 1, v7);
                if ( v10 != v7 )
                {
                  continue;
                }
              }
              goto LABEL_9;
            }
            Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v7 + 16), v3);
          }
LABEL_9:
          v11 = (volatile signed __int64 *)*((_QWORD *)this + 61);
          *((_QWORD *)this + 61) = this;
          Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v11);
        }
        goto LABEL_10;
      }
      v9 = 707LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
LABEL_10:
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, (int)v3);
  v6 = 0;
LABEL_11:
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)v12);
  return v6;
}
