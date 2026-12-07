/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 code, WPARAM wParam, int *lParam)
{
  int v3; // esi
  bool v6; // r9
  int v7; // edx
  char v8; // r8
  int v9; // r10d

  v3 = code;
  v6 = 0;
  LOBYTE(code) = 0;
  if ( lParam )
  {
    v7 = *lParam;
    v8 = byte_180554730;
    if ( (unsigned int)(v7 - 91) <= 1 )
    {
      if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        byte_180554732 = 0;
        v6 = byte_180554730 == 0;
      }
      else
      {
        byte_180554732 = 1;
      }
      LOBYTE(code) = v6;
    }
    else if ( (unsigned int)(v7 - 164) <= 1 )
    {
      byte_180554731 = ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_180554731 && v7 == 9 || (v6 = 0, v7 == 27) )
      {
        v6 = 1;
      }
      if ( byte_180554732 )
      {
        if ( (unsigned int)(v7 - 67) <= 0x15 )
        {
          v9 = 2179073;
          if ( _bittest(&v9, v7 - 67) )
          {
            goto LABEL_21;
          }
        }
        if ( (unsigned int)(v7 - 91) > 1 )
        {
          v8 = 1;
        }
        byte_180554730 = v8;
      }
    }
    if ( v6 )
    {
LABEL_21:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(code, v7);
    }
  }
  return CallNextHookEx(qword_18054AEB0, v3, wParam, (LPARAM)lParam);
}
