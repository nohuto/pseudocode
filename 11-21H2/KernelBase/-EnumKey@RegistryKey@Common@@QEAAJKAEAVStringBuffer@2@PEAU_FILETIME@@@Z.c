/*
 * XREFs of ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800CDFFA
 * Callers:
 *     RemoveExtensionProgIds @ 0x180126330 (RemoveExtensionProgIds.c)
 *     EnumerateExtensionNames @ 0x180127310 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x180127560 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 */

int __fastcall Common::RegistryKey::EnumKey(
        HKEY *this,
        DWORD a2,
        struct Common::StringBuffer *a3,
        struct _FILETIME *a4)
{
  WCHAR *v7; // r8
  unsigned int v8; // ebx
  HKEY v9; // rcx
  int result; // eax
  bool v11; // sf
  HKEY v12; // rcx
  LSTATUS InfoKeyW; // eax
  int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct _FILETIME *cchName; // [rsp+98h] [rbp+20h] BYREF

  cchName = a4;
  while ( 1 )
  {
    v7 = (WCHAR *)*((_QWORD *)a3 + 1);
    if ( v7 )
    {
      v8 = 1;
      if ( *((_DWORD *)a3 + 4) )
        v8 = *((_DWORD *)a3 + 4);
    }
    else
    {
      v8 = 0;
    }
    v9 = *this;
    LODWORD(cchName) = v8;
    result = RegEnumKeyExW(v9, a2, v7, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL);
    v11 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v11 = result < 0;
    }
    if ( !v11 && (unsigned int)cchName <= v8 )
      return Common::StringBuffer::SetLength(a3, (unsigned int)cchName);
    if ( result != -2147024662 )
      return result;
    v12 = *this;
    LODWORD(cchName) = 0;
    InfoKeyW = RegQueryInfoKeyW(v12, 0LL, 0LL, 0LL, 0LL, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v14 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v14 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( v14 < 0 )
      break;
    v14 = Common::StringBuffer::SetCapacity(a3, (unsigned int)cchName);
    if ( v14 < 0 )
    {
      v15 = 1050LL;
      goto LABEL_18;
    }
  }
  v15 = 1048LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)v14);
  return v14;
}
