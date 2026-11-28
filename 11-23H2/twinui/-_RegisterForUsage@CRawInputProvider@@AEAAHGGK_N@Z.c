/*
 * XREFs of ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x180114896
 * Callers:
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1801148F8 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180114940 (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180353534 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CRawInputProvider::_RegisterForUsage(CRawInputProvider *this, USHORT a2, USHORT a3, int a4, bool a5)
{
  HWND v5; // rax
  DWORD v6; // r9d
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = ((unsigned __int8)-a5 + 1) | a4;
  if ( a5 )
    v5 = (HWND)*((_QWORD *)this + 23);
  pRawInputDevices.usUsagePage = a2;
  pRawInputDevices.usUsage = a3;
  pRawInputDevices.dwFlags = v6;
  pRawInputDevices.hwndTarget = v5;
  return RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u);
}
