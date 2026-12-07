/*
 * XREFs of MiAllocateDriverPage
 * Callers:
 *     MiFillPerSessionProtos
 *     MiHandleBootImage
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiPrivateFixup
 * Callees:
 *     MiFindContiguousPagesEx
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetSlabCurrentTime
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiPreInitializeSystemImagePage
 *     MiUseProtectedSlabAllocatorForDriverPage
 *     MiWaitForFreePage
 */

__int64 __fastcall MiAllocateDriverPage(__int64 a1, __int64 a2, char a3)
{
  unsigned int NextPageColor; // esi
  char v6; // r11
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // [rsp+70h] [rbp+27h] BYREF
  __int128 v12; // [rsp+78h] [rbp+2Fh] BYREF
  int v13; // [rsp+C8h] [rbp+7Fh] BYREF

  v13 = 0;
  v12 = 0LL;
  MiInitializePageColorBase(0LL, 0, (__int64)&v12);
  NextPageColor = MiGetNextPageColor((__int64)&v12);
  v7 = -1LL;
  if ( !(unsigned int)MiUseProtectedSlabAllocatorForDriverPage(a1, v6, (__int64)&v13)
    || (result = MiGetSlabPage(a1, v13, NextPageColor, 2, -1LL, 0), v11 = result, result == -1) )
  {
    result = MiGetSlabPage(a1, 4, NextPageColor, 6, -1LL, 0);
    v11 = result;
    if ( result == -1 )
    {
      if ( (a3 & 1) != 0 )
      {
        return -1LL;
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 16264) )
        {
          *(_QWORD *)(a1 + 16264) = MiGetSlabCurrentTime(v9);
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16256));
        if ( (int)MiFindContiguousPagesEx(
                    (_SLIST_HEADER *)a1,
                    0LL,
                    *(_QWORD *)(a1 + 16248),
                    0LL,
                    0,
                    1uLL,
                    1u,
                    0x80000000,
                    0x80000000,
                    1610612737,
                    0,
                    0LL,
                    &v11) < 0 )
        {
          *(_QWORD *)(a1 + 16248) = -1LL;
          while ( 1 )
          {
            result = MiGetPage(a1, NextPageColor, 0);
            v11 = result;
            if ( result != -1 )
            {
              break;
            }
            if ( KeGetCurrentIrql() == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
            {
              return -1LL;
            }
            MiWaitForFreePage((_QWORD *)a1);
          }
        }
        else
        {
          ++*(_QWORD *)(a1 + 16240);
          v10 = v11;
          if ( (*(_QWORD *)(a1 + 16240) & 0x1FFLL) != 0 )
          {
            v7 = v11 - 1;
          }
          *(_QWORD *)(a1 + 16248) = v7;
          MiPreInitializeSystemImagePage(48 * v10 - 0x220000000000LL);
          return v11;
        }
      }
    }
  }
  return result;
}
