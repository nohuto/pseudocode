/*
 * XREFs of ?NotifyBridgeWindow@HostedApplication@@UEAAJK@Z @ 0x18014EDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HostedApplication::NotifyBridgeWindow(HWND *this, unsigned int a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( PostMessageW(this[7], 0x419u, a2, 0LL) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5CC,
             (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
             v2);
}
