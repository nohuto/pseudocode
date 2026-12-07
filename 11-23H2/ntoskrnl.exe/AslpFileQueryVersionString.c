/*
 * XREFs of AslpFileQueryVersionString
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslpFileQueryVersionString(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v10; // rdi
  NTSTATUS v11; // ebx
  int v12; // eax
  const char *v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
  size_t v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  NTSTRSAFE_PCWSTR v23; // [rsp+50h] [rbp-B0h]
  wchar_t pszDest[128]; // [rsp+60h] [rbp-A0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v23 = pszSrc;
  pszDest[0] = 0;
  v22 = 0LL;
  v10 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    v11 = RtlStringCchCopyW(pszDest, 0x80uLL, off_140008048[v10]);
    if ( v11 < 0 )
    {
      v14 = "RtlStringCchCopyW failed [%x]";
      v15 = 2337LL;
      goto LABEL_24;
    }
    v11 = RtlStringCchCatW(pszDest, 0x80uLL, pszSrc);
    if ( v11 < 0 )
    {
      v14 = "RtlStringCchCatW failed [%x]";
      v15 = 2343LL;
LABEL_24:
      LODWORD(v18) = v11;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQueryVersionString", v15, (__int64)v14, v18);
      return (unsigned int)v11;
    }
    v12 = AslpFileVerQueryBlock(a3, pszDest, &v20, &v19);
    v11 = v12;
    if ( v12 >= 0 )
    {
      break;
    }
    if ( v12 != -1073741275 )
    {
      v14 = "AslpFileVerQueryBlock failed [%x]";
      v15 = 2373LL;
      goto LABEL_24;
    }
    if ( (unsigned __int64)++v10 >= 4 )
    {
      goto LABEL_11;
    }
  }
  if ( AslpFileVerStringBlockGetValue(&v22, &v21, (__int64)v20, v19) >= 0 )
  {
LABEL_9:
    *a2 = v21;
    *a1 = v22;
    return 0LL;
  }
LABEL_11:
  if ( a4 )
  {
    v16 = 0LL;
    if ( a5 )
    {
      while ( 1 )
      {
        LODWORD(v18) = a4[1];
        v11 = RtlStringCchPrintfW(pszDest, 0x80uLL, L"\\StringFileInfo\\%04X%04X\\%s", *a4, v18, v23);
        if ( v11 < 0 )
        {
          v14 = "RtlStringCchPrintfW failed [%x]";
          v15 = 2391LL;
          goto LABEL_24;
        }
        v17 = AslpFileVerQueryBlock(a3, pszDest, &v20, &v19);
        v11 = v17;
        if ( v17 >= 0 )
        {
          break;
        }
        if ( v17 != -1073741275 )
        {
          v14 = "AslpFileVerQueryBlock failed [%x]";
          v15 = 2421LL;
          goto LABEL_24;
        }
        ++v16;
        a4 += 2;
        if ( v16 >= a5 )
        {
          return 3221226021LL;
        }
      }
      if ( AslpFileVerStringBlockGetValue(&v22, &v21, (__int64)v20, v19) < 0 )
      {
        return 3221226021LL;
      }
      goto LABEL_9;
    }
  }
  return 3221226021LL;
}
