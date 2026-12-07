/*
 * XREFs of LdrpFindLoadedDllInternal
 * Callers:
 *     LdrpFindLoadedDll
 * Callees:
 *     __security_check_cookie
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByName
 *     LdrpFreeUnicodeString
 *     LdrpLogInternal
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     NtdllpFreeStringRoutine
 */

__int64 __fastcall LdrpFindLoadedDllInternal(
        UNICODE_STRING *a1,
        __int64 a2,
        volatile signed __int32 **a3,
        _DWORD *a4,
        int a5)
{
  int LoadedDllByName; // ebx
  int v11; // eax
  UNICODE_STRING v12; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING String1; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v14; // [rsp+70h] [rbp-90h] BYREF
  _WORD v15[128]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  if ( (a5 & 0x20) != 0 )
  {
    LoadedDllByName = LdrpFindLoadedDllByName(a1, 0LL, a5, (__int64)a3, a4);
  }
  else if ( (a5 & 0x200) == 0
         || (LoadedDllByName = LdrpFindLoadedDllByName(0LL, a1, a5, (__int64)a3, a4), LoadedDllByName < 0) )
  {
    *(_DWORD *)&v14.Length = 0x1000000;
    v14.Buffer = v15;
    v15[0] = 0;
    v12 = 0LL;
    if ( (a5 & 0x200) != 0 )
    {
      v11 = LdrpResolveDllName(&a1->Length, &v14, (__int64)&String1, &v12, a5);
    }
    else
    {
      v11 = LdrpSearchPath(a1, a2, 0, 0LL, &v14, (__int64)&String1, &v12, 0LL, 0LL);
    }
    LoadedDllByName = v11;
    if ( v11 >= 0 )
    {
      LoadedDllByName = LdrpFindLoadedDllByName(&String1, &v12, a5, (__int64)a3, a4);
      if ( LoadedDllByName == -1073741515 )
      {
        LoadedDllByName = LdrpFindLoadedDllByMappingFile(&v14, a3, a4);
      }
    }
    LdrpFreeUnicodeString((__int64)&v12);
    if ( v15 != v14.Buffer )
    {
      NtdllpFreeStringRoutine(v14.Buffer);
    }
    *(_DWORD *)&v14.Length = 0x1000000;
    v14.Buffer = v15;
    v15[0] = 0;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrfind.c",
    480LL,
    "LdrpFindLoadedDllInternal",
    4,
    "Status: 0x%08lx\n",
    LoadedDllByName);
  return (unsigned int)LoadedDllByName;
}
