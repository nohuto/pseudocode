/*
 * XREFs of CmpCompareKeysByName
 * Callers:
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 *     CmpCompareUnicodeString
 */

__int64 __fastcall CmpCompareKeysByName(__int64 a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int8 *v3; // r10
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // dx
  unsigned __int16 v7; // r8
  UNICODE_STRING v8; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING v9; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(_WORD *)(a2 + 2);
  v3 = (unsigned __int8 *)(a2 + 76);
  v9 = 0LL;
  v8 = 0LL;
  if ( (*(_BYTE *)(a1 + 2) & 0x20) != 0 )
  {
    v4 = *(_WORD *)(a2 + 72);
    v5 = *(_WORD *)(a1 + 72);
    if ( (v2 & 0x20) != 0 )
    {
      return CmpCompareTwoCompressedNames((unsigned __int8 *)(a1 + 76), v5, v3, v4);
    }
    else
    {
      v8.Buffer = (wchar_t *)v3;
      v8.Length = v4;
      v8.MaximumLength = v4;
      return (unsigned int)-CmpCompareCompressedName(&v8, (unsigned __int8 *)(a1 + 76), v5, 0);
    }
  }
  else
  {
    v9.Buffer = (wchar_t *)(a1 + 76);
    if ( (v2 & 0x20) != 0 )
    {
      v7 = *(_WORD *)(a2 + 72);
      v9.Length = *(_WORD *)(a1 + 72);
      v9.MaximumLength = v9.Length;
      return CmpCompareCompressedName(&v9, (unsigned __int8 *)(a2 + 76), v7, 0, v8);
    }
    else
    {
      v8.Length = *(_WORD *)(a2 + 72);
      v8.MaximumLength = v8.Length;
      v9.Length = *(_WORD *)(a1 + 72);
      v9.MaximumLength = v9.Length;
      v8.Buffer = (wchar_t *)(a2 + 76);
      return CmpCompareUnicodeString(&v9, &v8, 0);
    }
  }
}
