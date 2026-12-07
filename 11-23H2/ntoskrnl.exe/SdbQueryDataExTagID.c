/*
 * XREFs of SdbQueryDataExTagID
 * Callers:
 *     SdbQueryDataEx
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCchCopyNW
 *     RtlStringCchCopyW
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbpFindFirstNamedTagHelper
 *     SdbpGetMappedTagData
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     wcschr
 */

__int64 __fastcall SdbQueryDataExTagID(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        __int64 a3,
        int *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 *StringTagPtr; // r12
  const wchar_t *v8; // rbx
  unsigned int v11; // ebx
  __int64 v12; // rax
  size_t v13; // r14
  wchar_t *v14; // rax
  wchar_t *v15; // r15
  wchar_t *v16; // rax
  size_t v17; // rbp
  __int64 v18; // r11
  unsigned int FirstNamedTagHelper; // eax
  int v20; // r15d
  unsigned int FirstTag; // eax
  unsigned int TagDataSize; // ebp
  int DWORDTag; // eax
  int v24; // r14d
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int16 v28; // ax
  unsigned int v29; // ebx
  const char *v30; // r9
  __int64 v31; // r8
  __int64 v32; // rax
  unsigned int *v33; // rax
  wchar_t *Str1; // [rsp+20h] [rbp-58h]
  __int64 v36; // [rsp+28h] [rbp-50h]
  wchar_t *pszDest; // [rsp+30h] [rbp-48h]
  __int64 Src; // [rsp+38h] [rbp-40h] BYREF
  int v39; // [rsp+90h] [rbp+18h] BYREF
  int v40; // [rsp+94h] [rbp+1Ch]
  int *v41; // [rsp+98h] [rbp+20h]

  v41 = a4;
  v40 = HIDWORD(a3);
  StringTagPtr = 0LL;
  v8 = L"Policy";
  v39 = 0;
  Src = 0LL;
  if ( !a5 && !a6 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      6711LL,
      (__int64)"One of lpBuffer or lpcbBufferSize should not be null");
    return 87;
  }
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( aPolicy[v12] );
  v13 = (int)v12 + 1;
  v14 = (wchar_t *)AslAlloc((__int64)a1, 2 * v13);
  pszDest = v14;
  if ( !v14 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      6723LL,
      (__int64)"Cannot allocate temporary buffer for parsing the name \"%ws\"",
      L"Policy");
    return 8;
  }
  v15 = v14;
  while ( 1 )
  {
    v16 = wcschr(v8, 0x5Cu);
    if ( v16 )
    {
      v17 = v16 - v8;
      if ( RtlStringCchCopyNW(pszDest, v13, v8, v17) < 0 )
      {
LABEL_61:
        v11 = 122;
        goto LABEL_62;
      }
      v15 = pszDest;
      pszDest[v17] = 0;
      v8 = (const wchar_t *)(v18 + 2);
    }
    else
    {
      if ( RtlStringCchCopyW(v15, v13, v8) < 0 )
      {
        goto LABEL_61;
      }
      v8 = 0LL;
    }
    FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a1, a2, 28687, 24577, v15, 0);
    a2 = FirstNamedTagHelper;
    if ( !v8 || !*v8 )
    {
      break;
    }
    if ( !FirstNamedTagHelper )
    {
      goto LABEL_19;
    }
  }
  if ( !FirstNamedTagHelper )
  {
LABEL_19:
    v11 = 1168;
    goto LABEL_62;
  }
  v20 = 0;
  FirstTag = SdbFindFirstTag((__int64)a1, FirstNamedTagHelper, 16408);
  if ( !FirstTag )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      6772LL,
      (__int64)"The entry 0x%x does not have valuetype information",
      a2);
    TagDataSize = 0;
    v11 = 0;
    goto LABEL_55;
  }
  DWORDTag = SdbReadDWORDTag((__int64)a1, FirstTag, 0);
  v24 = DWORDTag;
  TagDataSize = 0;
  v20 = DWORDTag;
  if ( !DWORDTag )
  {
    goto LABEL_49;
  }
  v25 = DWORDTag - 1;
  if ( v25 )
  {
    v26 = v25 - 2;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 7 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbQueryDataExTagID",
            6809LL,
            (__int64)"The entry 0x%x contains bad valuetype information 0x%x",
            a2,
            v20);
          v11 = 1358;
          goto LABEL_62;
        }
        v28 = 20487;
      }
      else
      {
        v28 = 16409;
      }
    }
    else
    {
      v28 = -28667;
    }
  }
  else
  {
    v28 = 24606;
  }
  v29 = SdbFindFirstTag((__int64)a1, a2, v28);
  if ( !v29 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbQueryDataExTagID", 6821LL, (__int64)"The entry 0x%x contains no value", a2);
    goto LABEL_19;
  }
  switch ( v24 )
  {
    case 1:
      StringTagPtr = (__int64 *)SdbGetStringTagPtr(a1, v29);
      if ( StringTagPtr )
      {
        v32 = -1LL;
        do
        {
          ++v32;
        }
        while ( *((_WORD *)StringTagPtr + v32) );
        TagDataSize = 2 * v32 + 2;
        break;
      }
      v30 = "The entry 0x%x contains bad string value 0x%x";
      v31 = 6837LL;
LABEL_45:
      LODWORD(v36) = v29;
      LODWORD(Str1) = a2;
      AslLogCallPrintf(1LL, (__int64)"SdbQueryDataExTagID", v31, (__int64)v30, Str1, v36);
      goto LABEL_19;
    case 3:
      TagDataSize = SdbGetTagDataSize((__int64)a1, v29);
      StringTagPtr = (__int64 *)SdbpGetMappedTagData((__int64)a1, v29);
      if ( StringTagPtr )
      {
        break;
      }
      v30 = "The entry 0x%x contains bad binary value 0x%x";
      v31 = 6851LL;
      goto LABEL_45;
    case 4:
      v39 = SdbReadDWORDTag((__int64)a1, v29, 0);
      StringTagPtr = (__int64 *)&v39;
      TagDataSize = 4;
LABEL_40:
      v11 = 0;
      goto LABEL_50;
    case 11:
      Src = SdbReadQWORDTag((__int64)a1, v29, 0LL);
      StringTagPtr = &Src;
      TagDataSize = 8;
      goto LABEL_40;
  }
LABEL_49:
  v11 = 0;
  if ( TagDataSize )
  {
LABEL_50:
    if ( a5 && a6 && *a6 >= TagDataSize )
    {
      memmove(a5, StringTagPtr, *a6);
      v33 = a6;
      goto LABEL_56;
    }
    v11 = 122;
  }
LABEL_55:
  v33 = a6;
  if ( a6 )
  {
LABEL_56:
    *v33 = TagDataSize;
  }
  if ( v41 )
  {
    *v41 = v20;
  }
  if ( a7 )
  {
    *a7 = a2;
  }
LABEL_62:
  ExFreePoolWithTag(pszDest, 'tpPA');
  return v11;
}
