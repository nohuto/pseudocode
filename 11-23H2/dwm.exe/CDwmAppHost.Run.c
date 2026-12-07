/*
 * XREFs of ?Run@CDwmAppHost@@QEAAJXZ
 * Callers:
 *     wWinMain
 * Callees:
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnClose@CDwmAppHost@@AEAAXXZ
 *     ?Start@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXP6AXAEBU_GUID@@@ZH@Z
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 */

__int64 __fastcall CDwmAppHost::Run(CDwmAppHost *this)
{
  __int64 v1; // rdx
  CDwmAppHost *v2; // rcx
  signed __int32 started; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  void (*v6)(const struct _GUID *); // rdx
  CDwmAppHost *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  CDwmAppHost *pulDeviceFamily; // [rsp+70h] [rbp+8h] BYREF

  pulDeviceFamily = this;
  memset(&Msg, 0, sizeof(Msg));
  started = CDwmAppHost::StartComposition(this);
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, started, 0x9Fu);
    return (unsigned int)started;
  }
  started = CDwmAppHost::LpcSyncFlush(v2, v1, v4, v5);
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, started, 0xA7u);
    return (unsigned int)started;
  }
  LODWORD(pulDeviceFamily) = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
  if ( (_DWORD)pulDeviceFamily != 10 )
  {
    BlackScreenDiagnostics::CLongPowerButtonHoldListener::Start(&byte_140016B68, v6);
  }
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  if ( (_DWORD)pulDeviceFamily != 10 )
  {
    if ( byte_140016B68 )
    {
      v7 = SubscriptionHandle;
      byte_140016B68 = 0;
      if ( SubscriptionHandle )
      {
        if ( RtlUnsubscribeWnfStateChangeNotification(SubscriptionHandle) >= 0 )
        {
          SubscriptionHandle = 0LL;
        }
      }
    }
  }
  if ( hwnd )
  {
    CDwmAppHost::OnClose(v7);
  }
  return uExitCode;
}
