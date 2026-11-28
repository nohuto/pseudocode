/*
 * XREFs of _IsUnmaximizeAppEnabled @ 0x1802B7630
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007930C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802B60F8 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802B7B08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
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
        return v5 != 1;
    }
    else if ( v4 == 4 && ((_WORD)v5 == 48 || (_WORD)v5 == 49) )
    {
      return (_WORD)v5 != 49;
    }
  }
  return v1;
}
