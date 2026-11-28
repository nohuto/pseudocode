/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1805E8E94
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E5470 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1805EA284 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1805EA418 (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

void __fastcall CNewMenu::_GetNewFileSpec(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        const struct NEWFILEINFO *a3,
        unsigned __int16 *a4)
{
  HKEY *v5; // rbx
  unsigned __int16 *v7; // rbx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  v5 = (HKEY *)((char *)a3 + 48);
  if ( (unsigned int)CNewMenu::_IsLFNDrive(this) || _LoadRegIndirectString(*v5, L"NonLFNFileSpec", v8, 0x104u) < 0 )
  {
    if ( _LoadRegIndirectString(*v5, L"ItemName", a4, 0x104u) >= 0 )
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
