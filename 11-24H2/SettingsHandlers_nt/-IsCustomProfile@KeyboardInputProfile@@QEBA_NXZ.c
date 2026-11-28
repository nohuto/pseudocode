/*
 * XREFs of ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ @ 0x18029823C
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x180299F78 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x1802A0820 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall KeyboardInputProfile::IsCustomProfile(KeyboardInputProfile *this)
{
  __int64 v1; // rax
  char v2; // cl

  if ( *(_WORD *)this == 3072 )
    return 1;
  v1 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v1 )
    v1 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  v2 = 0;
  if ( v1 )
    return 1;
  return v2;
}
