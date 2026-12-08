/*
 * XREFs of ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     WppCleanupUm
 *     WppInitUm
 */

void __fastcall CServiceModule::ServiceMain(unsigned int a1, unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rdx
  CServiceModule *v5; // rcx
  CServiceModule *v6; // rcx

  qword_18003F258 = 1LL;
  qword_18003F250 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18003F268;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ControlGuid;
  qword_18003F238 = (__int64)&WPP_ThisDir_CTLGUID_MobTabPerfTraceProvider;
  WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
  qword_18003F278 = 0LL;
  qword_18003F268 = 0LL;
  qword_18003F280 = 1LL;
  WppInitUm();
  if ( (unsigned int)CServiceModule::Init(v5, v4, a1, a2) && (unsigned int)CServiceModule::Start(v6) )
  {
    if ( CServiceModule::ServiceMainBegin((CServiceModule *)&_Module) )
    {
      return;
    }
    CServiceModule::Stop((CServiceModule *)&_Module);
  }
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
}
