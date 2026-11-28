/*
 * XREFs of ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x1802991C4
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x180297804 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x180297244 (--$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z.c)
 *     ?EnumValue@CMyRegKey@@QEAAJKPEAGK@Z @ 0x180297ED8 (-EnumValue@CMyRegKey@@QEAAJKPEAGK@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802999B0 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 */

__int64 __fastcall InputProfileSettings::_GetUserPreferredProfiles(
        InputProfileSettings *this,
        struct KeyboardInputProfile **a2,
        bool *a3,
        DWORD a4)
{
  struct KeyboardInputProfile *inserted; // rsi
  DWORD v7; // edx
  unsigned int v8; // ebx
  CMyRegKey *v9; // rcx
  DWORD v10; // r14d
  struct KeyboardInputProfile *ProfileFromPreload; // rax
  char v13[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-54h]
  wchar_t String[12]; // [rsp+38h] [rbp-50h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    inserted = 0LL;
    v7 = 0;
    v8 = 0;
    v9 = (InputProfileSettings *)((char *)this + 16);
    v10 = 0;
    while ( !CMyRegKey::EnumValue(v9, v7, (WCHAR *)String, a4) )
    {
      if ( String[0] )
      {
        ProfileFromPreload = InputProfileSettings::_ReadProfileFromPreload(this, String);
        if ( ProfileFromPreload )
        {
          v13[0] = 0;
          inserted = (struct KeyboardInputProfile *)InsertOrderedListItem<KeyboardInputProfile>(
                                                      (__int64)inserted,
                                                      (__int64)ProfileFromPreload,
                                                      v13);
          if ( v13[0] )
            ++v8;
        }
      }
      ++v10;
      v9 = (InputProfileSettings *)((char *)this + 16);
      v7 = v10;
    }
    *a2 = inserted;
  }
  else
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(
        (__int64)this,
        0LL,
        "InputProfileSettings::_GetUserPreferredProfiles",
        1038,
        87);
    return v14;
  }
  return v8;
}
