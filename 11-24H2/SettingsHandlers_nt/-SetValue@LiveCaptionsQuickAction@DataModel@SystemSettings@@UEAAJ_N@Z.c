/*
 * XREFs of ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009AB20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x1800960E8 (-EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18027A214 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::SetValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        char a2)
{
  __int64 v4; // rdx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this);
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this);
  try
  {
    if ( a2 != *((_BYTE *)this + 248) )
    {
      LOBYTE(v4) = a2;
      SetRunningState(*(unsigned int *)(*((_QWORD *)this + 30) + 264LL), v4, 0LL, 0LL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xADD,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
                           v5);
  }
  return result;
}
