/*
 * XREFs of SdbpGetRegistryMatchingAttributes
 * Callers:
 *     SdbpCheckMatchingRegistry
 *     SdbpCheckMatchingWildcardRegistry
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetBinaryTagData
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 */

__int64 __fastcall SdbpGetRegistryMatchingAttributes(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 *a4,
        _DWORD *a5,
        __int64 *a6,
        _DWORD *a7,
        __int64 *a8,
        __int64 *a9,
        _QWORD *a10)
{
  int v10; // ebx
  int v13; // ebp
  __int64 v14; // r13
  __int64 BinaryTagData; // r12
  unsigned int v16; // r14d
  unsigned int FirstTag; // eax
  _WORD *StringTagPtr; // rax
  _WORD *v19; // r15
  unsigned int v20; // eax
  unsigned int v21; // eax
  int DWORDTag; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned int v28; // eax
  __int64 TagDataSize; // rax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // esi
  unsigned int v33; // eax
  __int64 v35; // [rsp+28h] [rbp-50h]
  __int64 QWORDTag; // [rsp+30h] [rbp-48h]

  v10 = 0;
  *a3 = 0LL;
  v35 = 0LL;
  QWORDTag = 0LL;
  *a5 = 0;
  v13 = 0;
  v14 = 0LL;
  BinaryTagData = 0LL;
  *a4 = 0LL;
  v16 = 0;
  *a6 = 0LL;
  *a7 = 0;
  *a8 = 0LL;
  *a9 = 0LL;
  *a10 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, FirstTag);
    v19 = StringTagPtr;
    if ( !StringTagPtr || !*StringTagPtr )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetRegistryMatchingAttributes", 1035LL, (__int64)"Failed to read key path");
      return v16;
    }
    v20 = SdbFindFirstTag((__int64)a1, a2, 24624);
    if ( v20 )
    {
      v35 = SdbGetStringTagPtr(a1, v20);
    }
    v21 = SdbFindFirstTag((__int64)a1, a2, 16465);
    if ( v21 )
    {
      DWORDTag = SdbReadDWORDTag((__int64)a1, v21, 0);
      v13 = DWORDTag;
      if ( !DWORDTag )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetRegistryMatchingAttributes",
          1054LL,
          (__int64)"Failed to read value type");
        return v16;
      }
      v23 = DWORDTag - 1;
      if ( !v23 )
      {
        goto LABEL_30;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        goto LABEL_30;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v31 = SdbFindFirstTag((__int64)a1, a2, 36882);
        v32 = v31;
        if ( !v31 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1101LL,
            (__int64)"Failed to get TAG_REG_VALUE_DATA_BINARY");
          return v16;
        }
        BinaryTagData = SdbGetBinaryTagData((__int64)a1, v31);
        if ( !BinaryTagData )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1107LL,
            (__int64)"Failed to read value data");
          return v16;
        }
        TagDataSize = (unsigned int)SdbGetTagDataSize((__int64)a1, v32);
        goto LABEL_21;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v30 = SdbFindFirstTag((__int64)a1, a2, 16466);
        if ( !v30 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1081LL,
            (__int64)"Failed to get TAG_REG_VALUE_DATA_DWORD");
          return v16;
        }
        v10 = SdbReadDWORDTag((__int64)a1, v30, 0);
        TagDataSize = 0LL;
        goto LABEL_21;
      }
      v27 = v26 - 3;
      if ( v27 )
      {
        if ( v27 != 4 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1114LL,
            (__int64)"Unknown registry value type");
          return v16;
        }
        v28 = SdbFindFirstTag((__int64)a1, a2, 20507);
        if ( !v28 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1091LL,
            (__int64)"Failed to get TAG_REG_VALUE_DATA_QWORD");
          return v16;
        }
        QWORDTag = SdbReadQWORDTag((__int64)a1, v28, 0LL);
      }
      else
      {
LABEL_30:
        v33 = SdbFindFirstTag((__int64)a1, a2, 24625);
        if ( !v33 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1067LL,
            (__int64)"Failed to get TAG_REG_VALUE_DATA_SZ");
          return v16;
        }
        v14 = SdbGetStringTagPtr(a1, v33);
        if ( !v14 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetRegistryMatchingAttributes",
            1073LL,
            (__int64)"Failed to read value data");
          return v16;
        }
      }
    }
    TagDataSize = 0LL;
LABEL_21:
    v16 = 1;
    *a3 = v19;
    *a4 = v35;
    *a5 = v13;
    *a6 = v14;
    *a7 = v10;
    *a8 = QWORDTag;
    *a9 = BinaryTagData;
    *a10 = TagDataSize;
    return v16;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpGetRegistryMatchingAttributes", 1029LL, (__int64)"Failed to get key path tag");
  return v16;
}
