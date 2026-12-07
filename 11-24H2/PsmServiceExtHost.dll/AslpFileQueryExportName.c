/*
 * XREFs of AslpFileQueryExportName
 * Callers:
 *     AslpFileGetExportName
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemorySpanCheckBounds
 *     RtlStringCchCopyA
 */

__int64 __fastcall AslpFileQueryExportName(_BYTE *a1, __int64 a2)
{
  int ImageNtHeader; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdi
  unsigned int *v9; // rbx
  unsigned int *v10; // r15
  __int64 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  unsigned int *v16; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h]
  unsigned __int64 v20[2]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-28h] BYREF
  __int64 v22; // [rsp+78h] [rbp-20h]
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF

  v23 = 0LL;
  v20[0] = *(_QWORD *)(a2 + 32);
  v20[1] = *(_QWORD *)(a2 + 40);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a1 = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v23, a2);
  v5 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v17 = 8LL;
    v8 = v23;
    if ( *(_WORD *)(v23 + 24) == 267 )
    {
      v9 = (unsigned int *)(v23 + 120);
    }
    else
    {
      if ( *(_WORD *)(v23 + 24) != 523 )
      {
        return (unsigned int)-1073741637;
      }
      v9 = (unsigned int *)(v23 + 136);
    }
    v16 = v9;
    v10 = v9;
    if ( AslpMemorySpanCheckBounds((unsigned __int64 *)&v16, v20) )
    {
      v11 = a2 + 8;
      v12 = AslpImageRvaToVa(v8, a2 + 8, *v9);
      v18 = v12;
      v13 = v10[1];
      v19 = v13;
      if ( AslpMemorySpanCheckBounds((unsigned __int64 *)&v18, v20) )
      {
        v14 = AslpImageRvaToVa(v8, v11, *(_DWORD *)(v12 + 12));
        v21 = v14;
        v22 = 256LL;
        if ( !AslpMemorySpanCheckBounds(&v21, v20) )
        {
          v5 = -1073741701;
          AslLogCallPrintf(
            2LL,
            (__int64)"AslpFileQueryExportName",
            4385LL,
            (__int64)"Export name pointer out of bounds or invalid image format");
          return v5;
        }
        ImageNtHeader = RtlStringCchCopyA(a1, 256LL, v14);
        v5 = ImageNtHeader;
        if ( ImageNtHeader >= 0 )
        {
          return 0;
        }
        v6 = "RtlStringCchCopyA failed [%x]";
        v7 = 4391LL;
        goto LABEL_3;
      }
      if ( !v13 && !v12 )
      {
        return (unsigned int)-1073741275;
      }
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileQueryExportName",
        4371LL,
        (__int64)"Export directory invalid or invalid image format");
    }
    return (unsigned int)-1073741701;
  }
  v6 = "AslpFileGetImageNtHeader failed [%x]";
  v7 = 4345LL;
LABEL_3:
  AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", v7, (__int64)v6, ImageNtHeader);
  return v5;
}
