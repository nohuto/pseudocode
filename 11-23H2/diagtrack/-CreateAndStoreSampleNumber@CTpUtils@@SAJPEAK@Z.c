/*
 * XREFs of ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802C2C68
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C1E40 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E54E0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159378 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D0CC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x1802C2E68 (-GetRandomNumber@CTpUtils@@CA_K_K@Z.c)
 */

__int64 __fastcall CTpUtils::CreateAndStoreSampleNumber(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int DWORD; // eax
  unsigned __int64 v6; // rcx
  unsigned int v7; // ebx
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  bool v10; // cc
  REGSAM samDesired; // [rsp+28h] [rbp-30h]
  unsigned int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  hKey = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_CURRENT_USER,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\TelemetryClient",
            (const wchar_t *)L"TelemetrySampleNumber",
            a4,
            0LL,
            samDesired);
  Data = DWORD;
  if ( DWORD )
    goto LABEL_9;
  Data = (unsigned int)CTpUtils::GetRandomNumber(v6) % 0x5F5E101;
  if ( !Data )
  {
    v7 = -2147467259;
    goto LABEL_10;
  }
  phkResult = tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TelemetryClient",
          0,
          0LL,
          0,
          0x20106u,
          0LL,
          phkResult,
          0LL);
  v7 = Key;
  v10 = Key <= 0;
  if ( !Key )
  {
    Key = RegSetValueExW(hKey, L"TelemetrySampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
    v7 = Key;
    v10 = Key <= 0;
    if ( !Key )
    {
      DWORD = Data;
LABEL_9:
      *a1 = DWORD;
      v7 = 0;
      goto LABEL_10;
    }
  }
  if ( !v10 )
    v7 = (unsigned __int16)Key | 0x80070000;
LABEL_10:
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  return v7;
}
