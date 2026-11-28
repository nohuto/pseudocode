/*
 * XREFs of ?SetSearchOptionValue@@YAJKH@Z @ 0x180689CB0
 * Callers:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18061B92C (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SetSearchOptionValue()
{
  unsigned int v0; // ebx

  v0 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Search\\PrimaryProperties\\UnindexedLocations",
         L"SearchOnly",
         1);
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  return v0;
}
