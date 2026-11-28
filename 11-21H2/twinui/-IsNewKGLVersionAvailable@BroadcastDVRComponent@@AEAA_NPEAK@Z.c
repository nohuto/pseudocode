/*
 * XREFs of ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z @ 0x180065878
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180065928 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall BroadcastDVRComponent::IsNewKGLVersionAvailable(BroadcastDVRComponent *this, unsigned int *a2)
{
  LSTATUS DWORD; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = HIDWORD(this);
  v7 = 0;
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\KGL\\OneSettings", L"Version", &v7);
  if ( DWORD < 0 )
  {
    v5 = 1109LL;
  }
  else
  {
    if ( a2 )
      *a2 = v7;
    v9 = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              (const WCHAR *)L"KGLRevision",
              &v9);
    if ( DWORD >= 0 )
      return v7 > v9;
    v5 = 1120LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)DWORD);
  return 0;
}
