/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslRegistryGetString
 * Callees:
 *     AslLogCallPrintf
 *     RtlStringCchCopyW
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, _WORD *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  unsigned __int64 v6; // rsi
  _WORD *Heap; // rax
  void *v8; // rbp
  int v9; // eax
  unsigned int v10; // edi
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-28h]
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  if ( a2 )
  {
    v5 = RtlStringLengthWorkerW(a2, 0x7FFFFFFFLL, &v15);
    if ( v5 < 0 )
    {
      v12 = "RtlStringCchLengthW failed [%x]";
      v13 = 574LL;
    }
    else
    {
      v6 = v15 + 1;
      if ( v15 + 1 < v15 )
      {
        v13 = 585LL;
      }
      else
      {
        if ( is_mul_ok(v6, 2uLL) )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v6);
          v8 = Heap;
          if ( Heap )
          {
            v9 = RtlStringCchCopyW(Heap, v6, (__int64)a2);
            v10 = v9;
            if ( v9 < 0 )
            {
              LODWORD(v14) = v9;
              AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 608LL, (__int64)"RtlStringCchCopyW failed [%x]", v14);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
              return v10;
            }
            else
            {
              *a1 = v8;
            }
          }
          else
          {
            v2 = -1073741801;
            AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 598LL, (__int64)"Out of memory", v14);
          }
          return v2;
        }
        v13 = 591LL;
      }
      v12 = "SIZE_T arithmetic failed [%x]";
      v5 = -1073741675;
    }
    LODWORD(v14) = v5;
    v2 = v5;
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v13, (__int64)v12, v14);
  }
  return v2;
}
