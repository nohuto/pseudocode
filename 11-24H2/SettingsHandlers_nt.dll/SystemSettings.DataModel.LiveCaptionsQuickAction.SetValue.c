/*
 * XREFs of ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::SetValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v4; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, a2, a3, a4);
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, v6, v7, v8);
  try
  {
    if ( v4 != *((_BYTE *)this + 248) )
    {
      SetRunningState(*(_DWORD *)(*((_QWORD *)this + 30) + 264LL), v4, 0LL, 0);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xADD,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
                           v9);
  }
  return result;
}
