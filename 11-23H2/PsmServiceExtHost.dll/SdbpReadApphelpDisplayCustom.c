/*
 * XREFs of SdbpReadApphelpDisplayCustom
 * Callers:
 *     SdbpApphelpExeInfo
 * Callees:
 *     AslStringDuplicate
 *     SdbFindFirstDWORDIndexedTag
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 */

__int64 __fastcall SdbpReadApphelpDisplayCustom(_RTL_RUN_ONCE *a1, __int64 a2, __int64 a3, unsigned __int16 **a4)
{
  unsigned int v5; // r15d
  unsigned int v7; // edi
  unsigned int FirstDWORDIndexedTag; // eax
  unsigned int v9; // r14d
  unsigned int FirstTag; // eax
  unsigned int v11; // ebp
  unsigned int v12; // eax
  unsigned __int16 *StringTagPtr; // rax
  unsigned int v14; // eax
  unsigned __int16 *v15; // rax
  unsigned int v16; // eax
  unsigned __int16 *v17; // rax
  unsigned int v18; // eax
  unsigned __int16 *v19; // rax
  unsigned int v20; // eax
  unsigned __int16 *v21; // rax
  unsigned int v22; // eax
  unsigned __int16 *v23; // rax
  unsigned int v24; // eax
  unsigned __int16 *v25; // rax
  _OWORD v27[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+50h] [rbp-28h]

  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  v5 = a2;
  v7 = 0;
  FirstDWORDIndexedTag = SdbFindFirstDWORDIndexedTag(a1, a2, a3, a3, (unsigned int *)v27);
  v9 = FirstDWORDIndexedTag;
  if ( FirstDWORDIndexedTag )
  {
    FirstTag = SdbFindFirstTag((__int64)a1, FirstDWORDIndexedTag, 28686);
    v11 = FirstTag;
    if ( FirstTag )
    {
      v12 = SdbFindFirstTag((__int64)a1, FirstTag, 24601);
      if ( v12 )
      {
        StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a1, v12);
        AslStringDuplicate(a4 + 13, StringTagPtr);
      }
      v14 = SdbFindFirstTag((__int64)a1, v11, 24602);
      if ( v14 )
      {
        v15 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v14);
        AslStringDuplicate(a4 + 12, v15);
      }
    }
    v16 = SdbFindFirstTag((__int64)a1, v9, 24603);
    if ( v16 )
    {
      v17 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v16);
      AslStringDuplicate(a4 + 8, v17);
    }
    if ( !a4[8] )
    {
      v18 = SdbFindFirstTag((__int64)a1, v5, 24582);
      if ( v18 )
      {
        v19 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v18);
        AslStringDuplicate(a4 + 8, v19);
      }
    }
    v20 = SdbFindFirstTag((__int64)a1, v5, 24581);
    if ( v20 )
    {
      v21 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v20);
      AslStringDuplicate(a4 + 9, v21);
    }
    if ( !a4[9] )
    {
      v22 = SdbFindFirstTag((__int64)a1, v9, 24604);
      if ( v22 )
      {
        v23 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v22);
        AslStringDuplicate(a4 + 9, v23);
      }
    }
    v24 = SdbFindFirstTag((__int64)a1, v9, 24600);
    if ( v24 )
    {
      v25 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v24);
      AslStringDuplicate(a4 + 10, v25);
    }
    return 1;
  }
  return v7;
}
