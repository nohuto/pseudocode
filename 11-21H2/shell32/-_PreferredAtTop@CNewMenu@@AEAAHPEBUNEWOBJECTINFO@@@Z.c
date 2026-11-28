/*
 * XREFs of ?_PreferredAtTop@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x180014798
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180014620 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x1800147E8 (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenu::_PreferredAtTop(CNewMenu *this, const WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (unsigned int)CNewMenu::_BeforeSeparator(this, (const struct NEWOBJECTINFO *)a2) )
    return StrCmpICW(a2 + 1508, L"Folder") == 0;
  return v3;
}
