/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::InitializeDisplayChangeNotification(
        CInputDialExperienceManager *this,
        char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // rdx
  unsigned int v8[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::InitializeDisplayChangeNotificationActivity(
    v9,
    a2);
  v3 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = 1507LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_4;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned int *))(**((_QWORD **)this + 63) + 24LL))(
         *((_QWORD *)this + 63),
         126LL,
         ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
         v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = 1509LL;
    goto LABEL_7;
  }
  std::vector<unsigned long>::push_back((_QWORD *)this + 64, v8);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, v5);
  v4 = 0;
LABEL_4:
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v9);
  return v4;
}
