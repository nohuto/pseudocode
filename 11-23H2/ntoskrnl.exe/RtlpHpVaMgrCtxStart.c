/*
 * XREFs of RtlpHpVaMgrCtxStart
 * Callers:
 *     RtlHpHeapManagerStart
 * Callees:
 *     RtlCSparseBitmapStart
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlULongLongMult
 */

int __fastcall RtlpHpVaMgrCtxStart(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  unsigned int v6; // eax
  unsigned __int64 v7; // r10
  bool v9; // zf
  ULONGLONG v11; // rcx
  int result; // eax
  char v13; // r11
  int v14; // ebx
  unsigned int v15; // r8d
  _DWORD v16[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v17; // [rsp+28h] [rbp-20h]
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF

  pullResult = 0LL;
  _BitScanForward(&v6, 0x20u);
  v7 = a5 >> 20;
  v9 = (a5 & 0xFFFFF) == 0;
  *(_DWORD *)(a1 + 24) = v6;
  v11 = v7 + 1;
  if ( v9 )
  {
    v11 = v7;
  }
  result = RtlULongLongMult(v11, 8uLL, &pullResult);
  if ( result >= 0 )
  {
    result = RtlULongLongMult(pullResult, 0x20uLL, &pullResult);
    if ( result >= 0 )
    {
      result = RtlCSparseBitmapStart(a1 + 32, pullResult, v13, 1);
      if ( result >= 0 )
      {
        v16[0] = -1;
        *(_DWORD *)a1 = a2;
        *(_QWORD *)(a1 + 8) = a4;
        v14 = 0;
        v17 = 0LL;
        while ( 1 )
        {
          v16[1] = v14;
          v15 = 0x200000;
          if ( (unsigned int)(v14 - 2) > 1 && v14 == 4 )
          {
            v15 = 0x40000000;
          }
          result = RtlpHpVaMgrCtxAllocatorReference(a1, (__int64)v16, v15);
          if ( result < 0 )
          {
            break;
          }
          if ( ++v14 >= 6 )
          {
            return 0;
          }
        }
      }
    }
  }
  return result;
}
