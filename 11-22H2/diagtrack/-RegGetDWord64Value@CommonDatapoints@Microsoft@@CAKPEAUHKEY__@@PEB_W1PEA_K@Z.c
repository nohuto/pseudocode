/*
 * XREFs of ?RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z @ 0x1801A8CEC
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801ABBE4 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E50A0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159A28 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::RegGetDWord64Value(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        BYTE *a4)
{
  unsigned __int32 v5; // ebx
  HKEY *phkResult; // rax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+4Ch] [rbp+14h]
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+54h] [rbp+1Ch]

  v12 = HIDWORD(a3);
  v10 = HIDWORD(a2);
  Type = 0;
  hKey = 0LL;
  cbData = 8;
  if ( a4 )
  {
    phkResult = tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\SQMClient", 0, 0x20119u, phkResult);
    if ( !v5 )
    {
      v5 = RegQueryValueExW(hKey, L"WinSqmFirstSessionStartTime", 0LL, &Type, a4, &cbData);
      if ( v5 != 2 && Type != 11 )
        v5 = 13;
    }
  }
  else
  {
    v5 = 87;
  }
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  return v5;
}
