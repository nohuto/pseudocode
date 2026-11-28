/*
 * XREFs of sub_1C000B0C0 @ 0x1C000B0C0
 * Callers:
 *     sub_1C0009D60 @ 0x1C0009D60 (sub_1C0009D60.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000B0C0(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 result; // rax
  ULONG_PTR v13; // r8
  __int64 v14; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811093607;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = a2;
  }
  v6 = *(_QWORD *)(a2 + 232);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    v4 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 827870823;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = a2;
    }
    v9 = *(_QWORD *)(v6 + 16);
    v10 = *(_QWORD *)(a1 + 64);
    if ( v9 == v2 + 4432 )
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 844648039;
        *(_QWORD *)(v11 + 8) = v9;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v13 = v9 - 16;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v14 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v14 = 861425255;
        *(_QWORD *)(v14 + 8) = v13;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = a2;
      }
      if ( *(_DWORD *)(v13 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v13;
    }
  }
  result = v4;
  *(_QWORD *)(a2 + 224) = v4;
  return result;
}
