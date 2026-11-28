/*
 * XREFs of sub_1800A8E10 @ 0x1800A8E10
 * Callers:
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 */

int sub_1800A8E10(HKEY *a1, DWORD a2, __int64 a3, ...)
{
  WCHAR *v6; // r8
  unsigned int v7; // ebx
  HKEY v8; // rcx
  int result; // eax
  bool v10; // sf
  HKEY v11; // rcx
  LSTATUS InfoKeyW; // eax
  int v13; // ebx
  int v14; // edx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  __int64 cchName; // [rsp+98h] [rbp+20h] BYREF
  va_list cchNamea; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(cchNamea, a3);
  cchName = va_arg(va1, _QWORD);
  while ( 1 )
  {
    v6 = *(WCHAR **)(a3 + 8);
    if ( v6 )
    {
      v7 = 1;
      if ( *(_DWORD *)(a3 + 16) )
        v7 = *(_DWORD *)(a3 + 16);
    }
    else
    {
      v7 = 0;
    }
    v8 = *a1;
    LODWORD(cchName) = v7;
    result = RegEnumKeyExW(v8, a2, v6, (LPDWORD)cchNamea, 0LL, 0LL, 0LL, 0LL);
    v10 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v10 = result < 0;
    }
    if ( !v10 && (unsigned int)cchName <= v7 )
      return sub_18001D3E0(a3, cchName);
    if ( result != -2147024662 )
      return result;
    v11 = *a1;
    LODWORD(cchName) = 0;
    InfoKeyW = RegQueryInfoKeyW(v11, 0LL, 0LL, 0LL, 0LL, (LPDWORD)cchNamea, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v13 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v13 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( v13 < 0 )
      break;
    v13 = sub_18002B544(a3, cchName);
    if ( v13 < 0 )
    {
      v14 = 1050;
      goto LABEL_19;
    }
  }
  v14 = 1048;
LABEL_19:
  sub_180013598((int)retaddr, v14, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v13);
  return v13;
}
