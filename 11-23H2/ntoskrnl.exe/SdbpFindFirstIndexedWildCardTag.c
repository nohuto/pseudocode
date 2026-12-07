/*
 * XREFs of SdbpFindFirstIndexedWildCardTag
 * Callers:
 *     SdbGetDatabaseMatchEx
 *     SdbpSearchDB
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslStringPatternMatchExA
 *     AslStringPatternMatchExW
 *     AslStringUpcaseToMultiByteN
 *     memset
 *     SdbFindFirstTag
 *     SdbGetIndex
 *     SdbGetStringTagPtr
 *     SdbpGetIndex
 *     SdbpKeyToAnsiString
 */

__int64 __fastcall SdbpFindFirstIndexedWildCardTag(
        _RTL_RUN_ONCE *Parameter,
        unsigned __int16 a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        _DWORD *a5)
{
  int v7; // edi
  int v8; // esi
  int Index; // eax
  char v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r12
  unsigned int v13; // r14d
  __int64 v14; // rdi
  int v15; // r15d
  __int64 v16; // rcx
  unsigned int v18; // esi
  unsigned int FirstTag; // eax
  __int16 *StringTagPtr; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v24; // [rsp+40h] [rbp-C0h]
  _BYTE v25[272]; // [rsp+50h] [rbp-B0h] BYREF

  v22 = 0;
  v21 = 0;
  v7 = a3;
  v8 = a2;
  if ( (((a3 & 0xF000) - 24576) & 0xDFFF) != 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag",
      666LL,
      (__int64)"Wildcard searches only allowed for string tags");
    return 0LL;
  }
  Index = SdbGetIndex(Parameter, a2, a3, &v21);
  *a5 = Index;
  if ( !Index )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag",
      673LL,
      (__int64)"Failed to get an index for tag 0x%lx key 0x%lx",
      v8,
      v7);
    return 0LL;
  }
  v10 = v21;
  a5[5] = v21;
  *((_WORD *)a5 + 6) = v7;
  *((_QWORD *)a5 + 4) = a4;
  memset(v25, 0, 0x104uLL);
  v23 = 0LL;
  v24 = 0;
  if ( (int)AslStringUpcaseToMultiByteN((__int64)v25, v11, a4) < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag",
      690LL,
      (__int64)"Failed to convert name to multi-byte");
    return 0LL;
  }
  v12 = SdbpGetIndex((__int64)Parameter, *a5, &v22);
  if ( !v12 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag",
      700LL,
      (__int64)"Failed to get index by tag id 0x%lx",
      *a5);
    return 0LL;
  }
  v13 = v22;
  v14 = 0LL;
  if ( !v22 )
  {
    return 0LL;
  }
  v15 = v10 & 2;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v12 + 12 * v14);
    if ( v15 )
    {
      SdbpKeyToAnsiString(v16, (__int64)&v23 + 1);
      LOBYTE(v23) = 42;
    }
    else
    {
      SdbpKeyToAnsiString(v16, (__int64)&v23);
      LOBYTE(v24) = 42;
    }
    if ( (unsigned int)AslStringPatternMatchExA((char *)&v23, v25) )
    {
      v18 = *(_DWORD *)(v12 + 12 * v14 + 8);
      FirstTag = SdbFindFirstTag((__int64)Parameter, v18, *((_WORD *)a5 + 6));
      if ( FirstTag )
      {
        StringTagPtr = (__int16 *)SdbGetStringTagPtr(Parameter, FirstTag);
        if ( StringTagPtr )
        {
          if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, *((_WORD **)a5 + 4)) )
          {
            break;
          }
        }
      }
    }
    v14 = (unsigned int)(v14 + 1);
    if ( (unsigned int)v14 >= v13 )
    {
      return 0LL;
    }
  }
  a5[4] = v14;
  return v18;
}
