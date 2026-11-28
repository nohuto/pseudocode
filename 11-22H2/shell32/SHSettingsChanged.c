/*
 * XREFs of SHSettingsChanged @ 0x1800D9C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SHSettingsChanged(__int64 a1, const WCHAR *a2)
{
  if ( !a1 && !a2
    || a2 && (!StrCmpICW(L"Policy", a2) || !StrCmpICW(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies", a2)) )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  }
}
