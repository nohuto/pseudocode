/*
 * XREFs of ?get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z @ 0x1801A92D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::get_IsApplicable(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        unsigned __int8 *a2)
{
  HMODULE Library; // rax
  unsigned __int8 v4; // bl

  Library = LoadLibraryExW(L"fvecpl.dll", 0LL, 0x802u);
  v4 = 0;
  if ( Library )
  {
    v4 = 1;
    FreeLibrary(Library);
  }
  *a2 = v4;
  return 0LL;
}
