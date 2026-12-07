/*
 * XREFs of ?GetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::GetValue(
        SystemSettings::DataModel::CursorSizeSetting *this)
{
  LSTATUS DWORD; // eax
  unsigned int v2; // ecx

  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", &qword_180384120);
  v2 = qword_180384120;
  if ( DWORD < 0 )
  {
    v2 = 1;
  }
  qword_180384120 = v2;
  return v2;
}
