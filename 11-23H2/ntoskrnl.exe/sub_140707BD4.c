/*
 * XREFs of sub_140707BD4
 * Callers:
 *     sub_140707B74
 * Callees:
 *     ?RtlULongMult@@YAJKKPEAK@Z
 *     memmove
 *     RtlUIntAdd
 *     WbReAlloc
 */

__int64 __fastcall sub_140707BD4(__int64 a1, __int64 a2, UINT a3, unsigned int a4)
{
  unsigned int v4; // r11d
  unsigned int v5; // r10d
  int v9; // edi
  UINT v10; // r10d
  unsigned int v11; // r11d
  unsigned int v12; // r10d
  PVOID *v13; // rsi
  unsigned int v14; // eax
  size_t Size[5]; // [rsp+20h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+8h] BYREF
  UINT puResult; // [rsp+60h] [rbp+18h] BYREF

  puResult = a3;
  v4 = *(_DWORD *)a1;
  v5 = *(_DWORD *)(a1 + 8);
  LODWORD(Size[0]) = 0;
  LODWORD(NumberOfBytes) = 0;
  puResult = 0;
  v9 = RtlULongMult(v5, v4, (unsigned int *)Size);
  if ( v9 >= 0 )
  {
    v9 = RtlUIntAdd(v10, *(_DWORD *)(a1 + 24), &puResult);
    if ( v9 >= 0 )
    {
      v9 = RtlULongMult(puResult, v11, (unsigned int *)&NumberOfBytes);
      if ( v9 >= 0 )
      {
        v13 = (PVOID *)(a1 + 16);
        if ( *(_DWORD *)(a1 + 4) + 1 >= v12 )
        {
          v9 = WbReAlloc(*v13, LODWORD(Size[0]), (unsigned int)NumberOfBytes, (_QWORD *)(a1 + 16));
          if ( v9 < 0 )
          {
            return (unsigned int)v9;
          }
          *(_DWORD *)(a1 + 8) += *(_DWORD *)(a1 + 24);
          v12 = *(_DWORD *)(a1 + 8);
        }
        v14 = *(_DWORD *)(a1 + 4);
        if ( a4 <= v14 && v12 )
        {
          memmove(
            (char *)*v13 + (a4 + 1) * *(_DWORD *)a1,
            (char *)*v13 + a4 * *(_DWORD *)a1,
            *(_DWORD *)a1 * (v14 - a4));
          ++*(_DWORD *)(a1 + 4);
          *(_QWORD *)((char *)*v13 + *(_DWORD *)a1 * a4) = a2;
        }
        else
        {
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  return (unsigned int)v9;
}
