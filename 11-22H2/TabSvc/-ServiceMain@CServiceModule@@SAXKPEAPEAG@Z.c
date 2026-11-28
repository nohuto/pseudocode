/*
 * XREFs of ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001ADB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x1800171C0 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180018828 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001C020 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001C5B0 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WppCleanupUm @ 0x18001F088 (WppCleanupUm.c)
 *     WppInitUm @ 0x18001F188 (WppInitUm.c)
 */

void __fastcall CServiceModule::ServiceMain(unsigned int a1, unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rdx
  CServiceModule *v5; // rcx
  CServiceModule *v6; // rcx

  qword_18003C1D8 = 1LL;
  qword_18003C1D0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18003C1E8;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ControlGuid;
  qword_18003C1B8 = (__int64)&WPP_ThisDir_CTLGUID_MobTabPerfTraceProvider;
  WPP_GLOBAL_Control = &WPP_MAIN_CB;
  qword_18003C1F8 = 0LL;
  qword_18003C1E8 = 0LL;
  qword_18003C200 = 1LL;
  WppInitUm();
  if ( (unsigned int)CServiceModule::Init(v5, v4, a1, a2) && (unsigned int)CServiceModule::Start(v6) )
  {
    if ( (unsigned int)CServiceModule::ServiceMainBegin((CServiceModule *)&_Module) )
      return;
    CServiceModule::Stop((CServiceModule *)&_Module);
  }
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
}
