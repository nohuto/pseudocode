/*
 * XREFs of ?SetValue@CAutoplayEnabled@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::DataModel::CAutoplayEnabled::SetValue(
        SystemSettings::DataModel::CAutoplayEnabled *this,
        char a2)
{
  LSTATUS result; // eax
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    result = SHDeleteValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
               L"DisableAutoplay");
    if ( result == 2 )
    {
      result = 0;
    }
  }
  else
  {
    pvData = 1;
    result = SHSetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
               L"DisableAutoplay",
               4u,
               &pvData,
               4u);
  }
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
