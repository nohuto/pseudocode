/*
 * XREFs of AslStringReplaceArray
 * Callers:
 *     SdbpExpandSummaryMsg
 * Callees:
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     AslStringReplace
 */

__int64 __fastcall AslStringReplaceArray(unsigned __int16 **a1, unsigned __int16 *a2, wchar_t **a3, __int64 a4)
{
  wchar_t **v4; // rsi
  unsigned __int64 v7; // r12
  wchar_t *v8; // rdi
  __int64 v9; // r14
  int v10; // ebx
  int v12; // eax
  int v13; // [rsp+28h] [rbp-30h]
  unsigned __int16 *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  *a1 = 0LL;
  v4 = a3;
  if ( a3 && a4 )
  {
    v7 = 0LL;
    v8 = a2;
    v9 = a4 - (_QWORD)a3;
    while ( 1 )
    {
      v10 = AslStringReplace(&v14, v8, *v4, *(wchar_t **)((char *)v4 + v9));
      if ( a2 != v8 && v8 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
      if ( v10 < 0 )
      {
        break;
      }
      v8 = v14;
      ++v7;
      ++v4;
      if ( v7 >= 3 )
      {
        *a1 = v14;
        return 0;
      }
    }
    AslLogCallPrintf(1LL, (__int64)"AslStringReplaceArray", 1456LL, (__int64)"AslStringReplace failed [%x]", v10);
  }
  else
  {
    v12 = AslStringDuplicate(a1, a2);
    v10 = v12;
    if ( v12 >= 0 )
    {
      return 0;
    }
    else
    {
      v13 = v12;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringReplaceArray",
        1416LL,
        (__int64)"AslStringDuplicate failed with \"%ws\" [%x]",
        a2,
        v13);
    }
  }
  return (unsigned int)v10;
}
