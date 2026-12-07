/*
 * XREFs of AslpFileQueryVersionString
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 *     RtlStringCchCatW
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslpFileQueryVersionString(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // r11
  int v13; // eax
  const char *v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // rdi
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v25[128]; // [rsp+60h] [rbp-A0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v24 = a6;
  v25[0] = 0;
  v23 = 0LL;
  v10 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  while ( 1 )
  {
    v11 = RtlStringCchCopyW(v25, 128LL, off_1800B4688[v10]);
    if ( v11 < 0 )
    {
      break;
    }
    v11 = RtlStringCchCatW(v25, 128LL, v12);
    if ( v11 < 0 )
    {
      v14 = "RtlStringCchCatW failed [%x]";
      v15 = 2349LL;
      goto LABEL_23;
    }
    v13 = AslpFileVerQueryBlock(a3, v25, &v21, &v20);
    v11 = v13;
    if ( v13 >= 0 )
    {
      if ( (int)AslpFileVerStringBlockGetValue(&v23, &v22, (__int64)v21, v20) < 0 )
      {
LABEL_10:
        if ( !a4 )
        {
          return 3221226021LL;
        }
        v16 = 0LL;
        if ( !a5 )
        {
          return 3221226021LL;
        }
        while ( 1 )
        {
          LODWORD(v19) = a4[1];
          v11 = RtlStringCchPrintfW(v25, 128LL, L"\\StringFileInfo\\%04X%04X\\%s", *a4, v19, v24);
          if ( v11 < 0 )
          {
            v14 = "RtlStringCchPrintfW failed [%x]";
            v15 = 2397LL;
            goto LABEL_23;
          }
          v17 = AslpFileVerQueryBlock(a3, v25, &v21, &v20);
          v11 = v17;
          if ( v17 >= 0 )
          {
            break;
          }
          if ( v17 != -1073741275 )
          {
            v14 = "AslpFileVerQueryBlock failed [%x]";
            v15 = 2427LL;
            goto LABEL_23;
          }
          ++v16;
          a4 += 2;
          if ( v16 >= a5 )
          {
            return 3221226021LL;
          }
        }
        if ( (int)AslpFileVerStringBlockGetValue(&v23, &v22, (__int64)v21, v20) < 0 )
        {
          return 3221226021LL;
        }
      }
      *a2 = v22;
      *a1 = v23;
      return 0LL;
    }
    if ( v13 != -1073741275 )
    {
      v14 = "AslpFileVerQueryBlock failed [%x]";
      v15 = 2379LL;
      goto LABEL_23;
    }
    if ( (unsigned __int64)++v10 >= 4 )
    {
      goto LABEL_10;
    }
  }
  v14 = "RtlStringCchCopyW failed [%x]";
  v15 = 2343LL;
LABEL_23:
  LODWORD(v19) = v11;
  AslLogCallPrintf(1LL, (__int64)"AslpFileQueryVersionString", v15, (__int64)v14, v19);
  return (unsigned int)v11;
}
