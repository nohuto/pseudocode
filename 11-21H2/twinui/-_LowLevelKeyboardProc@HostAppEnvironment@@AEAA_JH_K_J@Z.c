/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x180429ADC
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x180429E80 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppEnvironment::_LowLevelKeyboardProc(HostAppEnvironment *this, int a2, WPARAM a3, _DWORD *a4)
{
  SHORT AsyncKeyState; // bx
  GUID *v8; // rax

  if ( a2 )
    return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0 )
    return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
  if ( (unsigned int)(*a4 - 49) > 8 )
  {
    v8 = (GUID *)&HostAppEnvironment::s_WinHotkeys;
    while ( v8->Data1 != *a4 )
    {
      v8 = (GUID *)((char *)v8 + 4);
      if ( v8 == &GUID_b9bc2a50_43c3_41aa_a082_5db14e184bae )
        return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
    }
  }
  return 1LL;
}
