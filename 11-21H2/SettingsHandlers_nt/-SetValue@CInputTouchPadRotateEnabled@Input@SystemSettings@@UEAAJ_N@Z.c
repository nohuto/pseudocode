/*
 * XREFs of ?SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x180175040
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this,
        unsigned __int8 a2)
{
  __int64 result; // rax
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  result = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             L"RotateEnabled",
             4u,
             (BYTE *)&v3,
             4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
