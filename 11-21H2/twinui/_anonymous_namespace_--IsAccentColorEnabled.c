/*
 * XREFs of _anonymous_namespace_::IsAccentColorEnabled @ 0x1802CDBA8
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802CC2B8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool anonymous_namespace_::IsAccentColorEnabled()
{
  bool v0; // bl
  LSTATUS ValueW; // eax
  unsigned __int64 v2; // r9
  bool v3; // zf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 4;
  v0 = 0;
  v7 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"ColorPrevalence",
             0x10000012u,
             &v7,
             &v6,
             &v8);
  v2 = (unsigned int)ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v2) = 13;
    }
    else if ( ValueW <= 0 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    LOWORD(v2) = 13;
    if ( v7 == 4 )
    {
      if ( v6 <= 1 )
      {
        v2 = 0LL;
        v3 = v6 == 1;
LABEL_5:
        v0 = v3;
        goto LABEL_13;
      }
    }
    else if ( v8 == 4 && (unsigned __int16)(v6 - 48) <= 1u )
    {
      v2 = 0LL;
      v3 = (_WORD)v6 == 49;
      goto LABEL_5;
    }
  }
  v2 = (unsigned __int16)v2 | 0x80070000;
LABEL_13:
  if ( (v2 & 0x80000000) != 0LL )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11D,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v2);
  return v0;
}
