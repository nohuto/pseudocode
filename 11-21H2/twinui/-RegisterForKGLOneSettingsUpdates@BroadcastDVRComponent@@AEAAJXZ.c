/*
 * XREFs of ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ @ 0x18006AE74
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18006A78C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(PVOID Context)
{
  unsigned __int32 Key; // eax
  HANDLE EventW; // rax
  const char *v4; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\KGL\\OneSettings",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)Context + 51,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x339,
             (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             (const char *)Key);
  EventW = CreateEventW(0LL, 0, 1, 0LL);
  *((_QWORD *)Context + 53) = EventW;
  if ( EventW )
  {
    if ( RegisterWaitForSingleObject(
           (PHANDLE)Context + 52,
           EventW,
           (WAITORTIMERCALLBACK)BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback,
           Context,
           0xFFFFFFFF,
           0) )
    {
      return 0LL;
    }
    v6 = 838LL;
  }
  else
  {
    v6 = 830LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v6,
           (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           v4);
}
