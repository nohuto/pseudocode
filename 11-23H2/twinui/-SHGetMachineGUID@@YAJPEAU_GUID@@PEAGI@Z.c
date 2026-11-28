/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18032319C
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180321F34 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180058888 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     StringCopyWorkerW_0 @ 0x180323910 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  HKEY pvData; // rsi
  LSTATUS v6; // eax
  LSTATUS ValueW; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-49h]
  size_t pcchNewDestLength; // [rsp+40h] [rbp-29h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-21h] BYREF
  wchar_t pszDest[40]; // [rsp+50h] [rbp-19h] BYREF

  pcchNewDestLength = 0LL;
  v3 = StringCopyWorkerW_0(pszDest, (size_t)a2, &pcchNewDestLength, L"{", (size_t)phkResult);
  v4 = 39 - pcchNewDestLength;
  pvData = (HKEY)&pszDest[pcchNewDestLength];
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024774 )
  {
    v4 = (__int64)hkey;
    pvData = hkey;
  }
  if ( v3 >= 0 )
  {
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
    if ( v3 >= 0 )
    {
      if ( 2 * (unsigned __int64)(unsigned int)v4 > 0xFFFFFFFF )
      {
        LODWORD(pcchNewDestLength) = -1;
        v3 = -2147024362;
      }
      else
      {
        LODWORD(pcchNewDestLength) = 2 * v4;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, (LPDWORD)&pcchNewDestLength);
        v3 = ValueW;
        if ( ValueW > 0 )
          v3 = (unsigned __int16)ValueW | 0x80070000;
        if ( v3 >= 0 )
          v3 = StringCchCatW((unsigned __int16 *)pvData, v4, (char *)L"}");
      }
      RegCloseKey(hkey);
      if ( v3 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(pszDest, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v3;
}
