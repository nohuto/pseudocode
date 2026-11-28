/*
 * XREFs of ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z @ 0x18029F0E4
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x180297804 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x180299F78 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x1802975AC (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 */

__int64 __fastcall input_profile_settings::GetCtfKeyString(
        struct _GUID *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        __int64 a4,
        wchar_t *Buffer)
{
  int v5; // esi
  _BOOL8 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING string[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v21[40]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v22[40]; // [rsp+90h] [rbp-88h] BYREF

  v5 = (unsigned __int16)a3;
  v9 = (_WORD)v5 == 3072;
  if ( (a4 != 0) == v9 )
  {
    if ( (unsigned int)CLSIDToStringW(this, v22) )
    {
      if ( (unsigned int)CLSIDToStringW(a2, v21) )
      {
        if ( a4 )
        {
          string[0] = 0LL;
          v15 = Bcp47FromCompactTagInternal(a4, string);
          v10 = v15;
          if ( v15 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v10 = StringCchPrintfW(Buffer, 260LL, L"%s\\LanguageProfile\\%s\\%s", v22, StringRawBuffer, v21);
            WindowsDeleteString(string[0]);
          }
          else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          {
            McTemplateU0sqq_EventWriteTransfer(v17, v16, "input_profile_settings::GetCtfKeyString", 575, v15);
          }
        }
        else
        {
          return (unsigned int)StringCchPrintfW(Buffer, 260LL, L"%s\\LanguageProfile\\0x%08x\\%s", v22, v5, v21);
        }
      }
      else
      {
        v10 = -2147467259;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          McTemplateU0sqq_EventWriteTransfer(v14, v13, "input_profile_settings::GetCtfKeyString", 570, 5);
      }
    }
    else
    {
      v10 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v12, v11, "input_profile_settings::GetCtfKeyString", 569, 5);
    }
  }
  else
  {
    v10 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v9, (__int64)a2, "input_profile_settings::GetCtfKeyString", 567, 87);
  }
  return v10;
}
