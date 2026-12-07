/*
 * XREFs of ?ClosePluginWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClosePluginAppView@SttExperienceManager@@AEAAJXZ
 */

void __fastcall SttExperienceManager::ClosePluginWindowTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        SttExperienceManager *Context,
        PTP_TIMER Timer)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Context )
  {
    v3 = SttExperienceManager::ClosePluginAppView(Context);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        561LL,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
