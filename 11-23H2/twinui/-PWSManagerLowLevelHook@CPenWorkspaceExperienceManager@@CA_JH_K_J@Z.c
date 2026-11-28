/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180237F00
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1802339F8 (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 a1, WPARAM a2, unsigned int *a3)
{
  int v3; // esi
  bool v6; // r9
  unsigned int v7; // edx
  char v8; // r8
  int v9; // r10d

  v3 = a1;
  v6 = 0;
  LOBYTE(a1) = 0;
  if ( a3 )
  {
    v7 = *a3;
    v8 = byte_180554730;
    if ( v7 - 91 <= 1 )
    {
      if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        byte_180554732 = 0;
        v6 = byte_180554730 == 0;
      }
      else
      {
        byte_180554732 = 1;
      }
      LOBYTE(a1) = v6;
    }
    else if ( v7 - 164 <= 1 )
    {
      byte_180554731 = ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_180554731 && v7 == 9 || (v6 = 0, v7 == 27) )
        v6 = 1;
      if ( byte_180554732 )
      {
        if ( v7 - 67 <= 0x15 )
        {
          v9 = 2179073;
          if ( _bittest(&v9, v7 - 67) )
            goto LABEL_21;
        }
        if ( v7 - 91 > 1 )
          v8 = 1;
        byte_180554730 = v8;
      }
    }
    if ( v6 )
LABEL_21:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(a1, v7);
  }
  return CallNextHookEx(qword_18054AEB0, v3, a2, (LPARAM)a3);
}
