/*
 * XREFs of AslStringDuplicate @ 0x180068674
 * Callers:
 *     AslRegistryGetString @ 0x18006851C (AslRegistryGetString.c)
 * Callees:
 *     RtlStringLengthWorkerW @ 0x18006873C (RtlStringLengthWorkerW.c)
 *     RtlStringCchCopyW @ 0x180068784 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x1804246C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  unsigned int v6; // esi
  unsigned __int64 v7; // rsi
  PVOID Heap; // rax
  void *v9; // rbp
  int v10; // eax
  unsigned int v11; // edi
  int v13; // r8d
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  if ( a2 )
  {
    v5 = RtlStringLengthWorkerW(a2, 0x7FFFFFFFLL, &v14);
    v6 = v5;
    if ( v5 < 0 )
    {
      AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 567, (unsigned int)"RtlStringCchLengthW failed [%x]", v5);
      return v6;
    }
    v7 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      v13 = 578;
    }
    else
    {
      if ( is_mul_ok(v7, 2uLL) )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v7);
        v9 = Heap;
        if ( Heap )
        {
          v10 = RtlStringCchCopyW(Heap, v7, a2);
          v11 = v10;
          if ( v10 < 0 )
          {
            AslLogCallPrintf(
              1,
              (unsigned int)"AslStringDuplicate",
              601,
              (unsigned int)"RtlStringCchCopyW failed [%x]",
              v10);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
            return v11;
          }
          else
          {
            *a1 = v9;
          }
        }
        else
        {
          v2 = -1073741801;
          AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 591, (unsigned int)"Out of memory");
        }
        return v2;
      }
      v13 = 584;
    }
    v2 = -1073741675;
    AslLogCallPrintf(
      1,
      (unsigned int)"AslStringDuplicate",
      v13,
      (unsigned int)"SIZE_T arithmetic failed [%x]",
      -1073741675);
  }
  return v2;
}
