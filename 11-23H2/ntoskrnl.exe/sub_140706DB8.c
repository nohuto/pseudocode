/*
 * XREFs of sub_140706DB8
 * Callers:
 *     WbHeapExecuteCall
 * Callees:
 *     ?RtlULongMult@@YAJKKPEAK@Z
 *     RtlUIntAdd
 *     sub_140706E98
 *     WbReAlloc
 */

int __fastcall sub_140706DB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // r10d
  int result; // eax
  UINT v11; // r10d
  unsigned int v12; // r11d
  unsigned int v13; // r10d
  PVOID *v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  SIZE_T NumberOfBytes[5]; // [rsp+20h] [rbp-28h] BYREF
  UINT puResult; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 20);
  NumberOfBytes[0] = 0LL;
  puResult = 0;
  result = RtlULongMult(v5, 0x20u, (unsigned int *)NumberOfBytes + 1);
  if ( result >= 0 )
  {
    result = RtlUIntAdd(v11, *(_DWORD *)(a1 + 32), &puResult);
    if ( result >= 0 )
    {
      result = RtlULongMult(puResult, v12, (unsigned int *)NumberOfBytes);
      if ( result >= 0 )
      {
        v14 = (PVOID *)(a1 + 24);
        if ( *(_DWORD *)(a1 + 16) + 1 >= v13 )
        {
          result = WbReAlloc(*v14, HIDWORD(NumberOfBytes[0]), LODWORD(NumberOfBytes[0]), (_QWORD *)(a1 + 24));
          if ( result < 0 )
          {
            return result;
          }
          *(_DWORD *)(a1 + 20) += *(_DWORD *)(a1 + 32);
        }
        v15 = a5;
        v16 = (__int64)*v14 + 32 * *(unsigned int *)(a1 + 16);
        *(_QWORD *)v16 = a2;
        *(_QWORD *)(v16 + 8) = a3;
        *(_QWORD *)(v16 + 16) = a4;
        *(_DWORD *)(v16 + 24) = v15;
        ++*(_DWORD *)(a1 + 16);
        return sub_140706E98(a2);
      }
    }
  }
  return result;
}
