/*
 * XREFs of LdrpResolveDllName
 * Callers:
 *     LdrpAppCompatRedirect
 *     LdrpFindLoadedDllInternal
 *     LdrpMapDllFullPath
 *     LdrpSearchPath
 * Callees:
 *     LdrpAllocateUnicodeString
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpFreeUnicodeString
 *     LdrpGetBaseNameFromFullName
 *     LdrpGetFullPath
 *     LdrpGetNtPathFromDosPath
 *     LdrpLogInternal
 *     memmove
 */

__int64 __fastcall LdrpResolveDllName(unsigned __int16 *a1, UNICODE_STRING *a2, __int64 a3, _OWORD *a4, int a5)
{
  __int64 v6; // r14
  bool v9; // si
  int FullPath; // ebx
  UNICODE_STRING *v11; // rax
  bool v12; // zf
  __int64 v13; // r14
  const void *v14; // r15
  int appended; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  void *Src[2]; // [rsp+30h] [rbp-38h] BYREF

  v6 = a3;
  v9 = 0;
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrfind.c", 1721LL, "LdrpResolveDllName", 3, "DLL name: %wZ\n", a1);
  if ( (a5 & 0x200) != 0 )
  {
    *(_OWORD *)Src = *(_OWORD *)a1;
  }
  else
  {
    FullPath = LdrpGetFullPath(a1, (__int64)a2);
    if ( FullPath < 0 )
    {
      goto LABEL_15;
    }
    v11 = a2 + 1;
    v12 = &a2[1] == (UNICODE_STRING *)a2->Buffer;
    *(UNICODE_STRING *)Src = *a2;
    v9 = !v12;
    if ( !v12 )
    {
      a2->Buffer = &v11->Length;
      a2->MaximumLength = 256;
      v11->Length = 0;
      goto LABEL_6;
    }
  }
  v13 = LOWORD(Src[0]);
  v14 = Src[1];
  FullPath = LdrpAllocateUnicodeString((__int64)Src, LOWORD(Src[0]));
  if ( FullPath < 0 )
  {
    goto LABEL_15;
  }
  v9 = 1;
  memmove(Src[1], v14, v13 + 2);
  LOWORD(Src[0]) = v13;
  v6 = a3;
LABEL_6:
  a2->Length = 0;
  if ( (a5 & 0x10000000) != 0 )
  {
    appended = LdrpAppendUnicodeStringToFilenameBuffer(&a2->Length, (const void **)a1);
  }
  else
  {
    appended = LdrpGetNtPathFromDosPath((UNICODE_STRING *)Src, a2);
  }
  FullPath = appended;
  if ( appended >= 0 )
  {
    *a4 = *(_OWORD *)Src;
    LdrpGetBaseNameFromFullName((__int64)Src, v6);
    goto LABEL_10;
  }
  v17 = (unsigned int)(appended + 1073741809);
  if ( (unsigned int)v17 <= 0x2C && (v18 = 0x1C3000000011LL, _bittest64(&v18, v17))
    || FullPath == -2147483632
    || FullPath == -1073741661 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrfind.c",
      1837LL,
      "LdrpResolveDllName",
      2,
      "Original status: 0x%08lx\n",
      FullPath);
    FullPath = -1073741515;
  }
LABEL_15:
  if ( v9 )
  {
    LdrpFreeUnicodeString((__int64)Src);
  }
LABEL_10:
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrfind.c",
    1858LL,
    "LdrpResolveDllName",
    4,
    "Status: 0x%08lx\n",
    FullPath);
  return (unsigned int)FullPath;
}
