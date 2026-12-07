/*
 * XREFs of SdbpGetMatchingTextAttributes
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpGetMatchingTextAttributes(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5,
        _DWORD *a6,
        int *a7)
{
  unsigned int v7; // ebx
  int v8; // r13d
  void *v11; // rsi
  unsigned int FirstTag; // eax
  _WORD *StringTagPtr; // rax
  _WORD *v14; // r15
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned int TagDataSize; // eax
  __int64 v18; // rcx
  unsigned int v19; // ebp
  PVOID v20; // rax
  unsigned int v21; // eax
  int DWORDTag; // r14d
  unsigned int v23; // eax

  v7 = 0;
  *a3 = 0LL;
  v8 = 0x2000;
  *a4 = 0LL;
  *a5 = 0;
  v11 = 0LL;
  *a6 = 0;
  *a7 = 0x2000;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 24577);
  if ( !FirstTag )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1783LL,
      (__int64)"Failed to get MATCHING_TEXT file path");
    return v7;
  }
  StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, FirstTag);
  v14 = StringTagPtr;
  if ( !StringTagPtr || !*StringTagPtr )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1789LL,
      (__int64)"Failed to read MATCHING_TEXT file path");
LABEL_22:
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'tpPA');
    }
    return v7;
  }
  v15 = SdbFindFirstTag((__int64)a1, a2, 36883);
  v16 = v15;
  if ( !v15 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMatchingTextAttributes", 1798LL, (__int64)"Failed to read text to match");
    return v7;
  }
  TagDataSize = SdbGetTagDataSize((__int64)a1, v15);
  v19 = TagDataSize;
  if ( !TagDataSize )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMatchingTextAttributes", 1804LL, (__int64)"Failed to get text to match blob");
    return v7;
  }
  v20 = AslAlloc(v18, TagDataSize + 2LL);
  v11 = v20;
  if ( !v20 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1810LL,
      (__int64)"Failed to allocate memory for text blob");
    return v7;
  }
  if ( !(unsigned int)SdbReadBinaryTag((__int64)a1, v16, v20, v19) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1815LL,
      (__int64)"Failed to read matching text blob");
    goto LABEL_22;
  }
  v21 = SdbFindFirstTag((__int64)a1, a2, 16467);
  if ( !v21 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMatchingTextAttributes", 1824LL, (__int64)"Failed to read text encoding");
    goto LABEL_22;
  }
  DWORDTag = SdbReadDWORDTag((__int64)a1, v21, 0);
  if ( !DWORDTag )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMatchingTextAttributes", 1830LL, (__int64)"Failed to read encoding type");
    goto LABEL_22;
  }
  v23 = SdbFindFirstTag((__int64)a1, a2, 16385);
  if ( v23 )
  {
    v8 = SdbReadDWORDTag((__int64)a1, v23, 0x2000u);
  }
  v7 = 1;
  *a3 = v14;
  *a4 = v11;
  *a5 = v19;
  *a6 = DWORDTag;
  *a7 = v8;
  return v7;
}
