/*
 * XREFs of ?IsDemoModeEnabled@RetailDemo@@YA_NXZ @ 0x1800AE650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RetailDemo::IsDemoModeEnabled(RetailDemo *this)
{
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
         L"Enabled",
         0x10010u,
         0LL,
         &pvData,
         &pcbData) )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
  }
  return pvData != 0;
}
