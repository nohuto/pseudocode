/*
 * XREFs of _anonymous_namespace_::IsTransparencyEnabled @ 0x1802CE114
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802CC2B8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E6A24 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x180222F98 (-ReducedVisualEffects@@YA_NXZ.c)
 */

char anonymous_namespace_::IsTransparencyEnabled()
{
  int v0; // edi
  LSTATUS ValueW; // eax
  char v2; // bl
  unsigned __int64 v3; // r9
  bool v4; // zf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 4;
  v0 = 0;
  v8 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"EnableTransparency",
             0x10000012u,
             &v8,
             &v7,
             &v9);
  v2 = 1;
  v3 = (unsigned int)ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v3) = 13;
    }
    else if ( ValueW <= 0 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    LOWORD(v3) = 13;
    if ( v8 == 4 )
    {
      if ( v7 <= 1 )
      {
        v3 = 0LL;
        v4 = v7 == 1;
LABEL_5:
        LOBYTE(v0) = v4;
        goto LABEL_13;
      }
    }
    else if ( v9 == 4 && (unsigned __int16)(v7 - 48) <= 1u )
    {
      v3 = 0LL;
      v4 = (_WORD)v7 == 49;
      goto LABEL_5;
    }
  }
  v3 = (unsigned __int16)v3 | 0x80070000;
LABEL_13:
  if ( (v3 & 0x80000000) != 0LL )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x125,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v3);
  if ( !v0 || ReducedVisualEffects() )
    return 0;
  return v2;
}
