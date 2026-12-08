/*
 * XREFs of MiAllocateMostlyContiguousPagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     MiAllocateSlabPageForMdl
 *     MiFindContiguousPagesEx
 *     MiInitializePageColorBase
 *     MiReleaseFreshPage
 */

_SLIST_HEADER *__fastcall MiAllocateMostlyContiguousPagesForMdl(__int64 a1, unsigned int a2, int a3)
{
  ULONG_PTR v3; // r15
  __int64 v4; // r13
  unsigned __int64 v6; // r12
  ULONG_PTR v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned int v11; // edx
  _SLIST_HEADER *result; // rax
  unsigned __int64 *v13; // r15
  signed __int32 v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // [rsp+70h] [rbp-68h]
  LIST_ENTRY v19; // [rsp+78h] [rbp-60h] BYREF
  ULONG_PTR v20; // [rsp+E0h] [rbp+8h]
  int v21; // [rsp+E8h] [rbp+10h] BYREF
  int v22; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v23; // [rsp+F8h] [rbp+20h] BYREF

  v22 = a3;
  v3 = qword_140C6F788;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(a1 + 16);
  v23 = -1LL;
  v9 = 0LL;
  v21 = 0;
  v20 = qword_140C6F788;
  v19 = 0LL;
  MiInitializePageColorBase(0LL, a2 + 1, &v19);
  v18 = (unsigned __int64)*(unsigned int *)(v4 + 40) >> 12;
  v10 = v18;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 84) & 2) == 0 )
    {
      v13 = (unsigned __int64 *)(v4 + 48 + 8 * v10);
      while ( 1 )
      {
        v14 = _InterlockedExchangeAdd((volatile signed __int32 *)v19.Flink, 1u);
        v15 = MiAllocateSlabPageForMdl(
                *(_QWORD *)a1,
                HIDWORD(v19.Blink) | (unsigned int)v14 & (__int64)v19.Blink,
                v22,
                &v21);
        if ( v15 == -1LL )
        {
          break;
        }
        if ( v15 > v8 )
        {
          MiReleaseFreshPage(48 * v15 - 0x220000000000LL);
          *(_DWORD *)(a1 + 84) |= 2u;
          break;
        }
        *v13 = v15;
        ++v9;
        ++v13;
        v11 = *(_DWORD *)(v4 + 40) + 4096;
        ++v10;
        *(_DWORD *)(v4 + 40) = v11;
        if ( v10 == *(_QWORD *)(a1 + 32) )
        {
          goto LABEL_4;
        }
      }
      v3 = v20;
    }
    MiFindContiguousPagesEx(
      *(_SLIST_HEADER **)a1,
      v6,
      v8,
      0LL,
      0,
      *(_QWORD *)(a1 + 32) - v10,
      *(_DWORD *)(a1 + 80),
      a2,
      0x80000000,
      v22 | 0x60002000,
      0,
      v4,
      &v23);
    v11 = *(_DWORD *)(v4 + 40);
    v10 = (unsigned __int64)v11 >> 12;
    if ( v10 == *(_QWORD *)(a1 + 32) )
    {
      break;
    }
    v16 = *(_QWORD *)(a1 + 24);
    if ( !v16 || v16 + v6 <= v6 || v16 + v6 > v3 )
    {
      break;
    }
    v6 += v16;
    if ( v16 + v8 <= v8 || v16 + v8 > v3 )
    {
      v8 = v3;
    }
    else
    {
      v8 += v16;
    }
  }
LABEL_4:
  result = (_SLIST_HEADER *)*(unsigned int *)(a1 + 84);
  if ( ((unsigned __int8)result & 2) == 0 )
  {
    v17 = ((unsigned __int64)v11 >> 12) - v18;
    if ( v17 )
    {
      result = *(_SLIST_HEADER **)a1;
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)a1 + 16296LL), v17);
      if ( v9 )
      {
        result = *(_SLIST_HEADER **)a1;
        _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)a1 + 16304LL), v9);
      }
    }
  }
  return result;
}
