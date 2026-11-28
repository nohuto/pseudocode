/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1805497D0
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180547CB0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1800145E4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x180015D4C (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetNewFileSpec(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        HKEY *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 *v7; // rsi
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( (unsigned int)CNewMenu::_IsLFNDrive(this)
    || (int)_LoadRegIndirectString(a3[6], L"NonLFNFileSpec", v8, 0x104u) < 0 )
  {
    if ( (int)_LoadRegIndirectString(a3[6], L"ItemName", a4, 0x104u) >= 0 )
      goto LABEL_7;
    v7 = (unsigned __int16 *)((char *)a2 + 20);
  }
  else
  {
    v7 = v8;
  }
  LoadStringW(g_hinst, 0x766Cu, Buffer, 260);
  StringCchPrintfW(a4, 260LL, Buffer, v7);
LABEL_7:
  SHStripMneumonicW(a4);
  if ( (*((_BYTE *)a2 + 16) & 1) == 0 )
    StringCchCatW(a4, 260LL, (char *)a2 + 3016);
}
