/*
 * XREFs of ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x18001A8C8
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsCamCxhOnlyUser(LPCWSTR lpSubKey)
{
  bool v1; // bl
  LSTATUS v3; // eax
  bool v4; // sf
  bool v5; // zf
  unsigned int pvData; // [rsp+60h] [rbp+20h] BYREF
  DWORD pdwType; // [rsp+68h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hkey; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  if ( lpSubKey )
  {
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
           0,
           0x20019u,
           &hkey);
    v4 = v3 < 0;
    if ( v3 > 0 )
      v4 = 1;
    if ( !v4 )
    {
      pdwType = 0;
      pcbData = 4;
      if ( !RegGetValueW(hkey, lpSubKey, L"CxhOnlyUse", 0x10000012u, &pdwType, &pvData, &pcbData) )
      {
        if ( pdwType != 4 )
        {
          if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
            goto LABEL_13;
          v5 = (_WORD)pvData == 49;
          goto LABEL_12;
        }
        v5 = pvData == 1;
        if ( pvData <= 1 )
LABEL_12:
          v1 = v5;
      }
LABEL_13:
      RegCloseKey(hkey);
    }
  }
  return v1;
}
