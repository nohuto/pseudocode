/*
 * XREFs of _IsUnmaximizeAppEnabled
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

bool IsUnmaximizeAppEnabled()
{
  LSTATUS ValueW; // eax
  char v1; // cl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+60h] [rbp+18h] BYREF

  v4 = 4;
  v3 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
             L"UnmaximizeAppDisabled",
             0x10000012u,
             &v3,
             &v5,
             &v4);
  v1 = 1;
  if ( !ValueW )
  {
    if ( v3 == 4 )
    {
      if ( v5 <= 1 )
      {
        return v5 != 1;
      }
    }
    else if ( v4 == 4 && ((_WORD)v5 == 48 || (_WORD)v5 == 49) )
    {
      return (_WORD)v5 != 49;
    }
  }
  return v1;
}
