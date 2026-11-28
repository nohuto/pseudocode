/*
 * XREFs of ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18044D4B0
 * Callers:
 *     ?EnumObjects@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801751D0 (-EnumObjects@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18025CFDC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180455380 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 */

int __fastcall CCDBurnFolder::EnumObjects(CCDBurnFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  int result; // eax

  *a4 = 0LL;
  result = CDBurn_EnsureUserIntentForDisc(a2, *((_DWORD *)this + 52), 1u);
  if ( result >= 0 )
    return CMergedFolder::EnumObjects(this, a2, a3, a4);
  return result;
}
