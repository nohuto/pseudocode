/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18032BF9C
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18032AD34 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     StringCopyWorkerW_1 @ 0x18032C790 (StringCopyWorkerW_1.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  signed int v3; // ebx
  size_t v4; // rdi
  HKEY pvData; // rsi
  LSTATUS v6; // eax
  LSTATUS ValueW; // eax
  size_t v8; // rcx
  _WORD *v9; // rax
  size_t v10; // rax
  char *v11; // rdx
  size_t v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // r9
  __int16 v15; // ax
  char *v16; // rax
  PHKEY phkResult; // [rsp+28h] [rbp-49h]
  size_t pcchNewDestLength; // [rsp+48h] [rbp-29h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-21h] BYREF
  wchar_t pszDest[40]; // [rsp+58h] [rbp-19h] BYREF

  pcchNewDestLength = 0LL;
  v3 = StringCopyWorkerW_1(pszDest, (size_t)a2, &pcchNewDestLength, L"{", (size_t)phkResult);
  v4 = 39 - pcchNewDestLength;
  pvData = (HKEY)&pszDest[pcchNewDestLength];
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024774 )
  {
    v4 = (size_t)hkey;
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
        {
          if ( v4 && v4 <= 0x7FFFFFFF )
          {
            v8 = v4;
            v9 = pvData;
            do
            {
              if ( !*v9 )
                break;
              ++v9;
              --v8;
            }
            while ( v8 );
            v3 = v8 == 0 ? 0x80070057 : 0;
            if ( v8 )
              v10 = v4 - v8;
            else
              v10 = 0LL;
            if ( v8 )
            {
              v11 = (char *)pvData + 2 * v10;
              v12 = v4 - v10;
              if ( v4 != v10 )
              {
                v13 = 2147483646LL;
                v14 = (char *)L"}" - v11;
                do
                {
                  if ( !v13 )
                    break;
                  v15 = *(_WORD *)&v11[v14];
                  if ( !v15 )
                    break;
                  *(_WORD *)v11 = v15;
                  --v13;
                  v11 += 2;
                  --v12;
                }
                while ( v12 );
              }
              v16 = v11 - 2;
              if ( v12 )
                v16 = v11;
              v3 = v12 == 0 ? 0x8007007A : 0;
              *(_WORD *)v16 = 0;
            }
          }
          else
          {
            v3 = -2147024809;
          }
        }
      }
      RegCloseKey(hkey);
      if ( v3 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(pszDest, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v3;
}
