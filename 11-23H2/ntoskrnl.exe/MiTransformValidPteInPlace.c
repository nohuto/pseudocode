/*
 * XREFs of MiTransformValidPteInPlace
 * Callers:
 *     MiDemoteValidLargePageOneLevel
 *     MiInitializeDynamicBitmap
 *     MiInitializeSystemPageTable
 *     MiMakeLargePageTable
 *     MiReplacePfnWithGapMapping
 *     MiReplicatePteChangeToProcess
 *     MiShadowTopLevelPxes
 * Callees:
 *     MiFlushValidPteFromTb
 *     MiWritePteHighLevel
 */

signed __int64 __fastcall MiTransformValidPteInPlace(
        volatile signed __int64 *a1,
        unsigned __int64 a2,
        ULONG_PTR a3,
        int a4)
{
  signed __int64 result; // rax
  unsigned int v9; // ebx
  int v10; // ebp
  signed __int64 v11; // rtt
  unsigned __int64 v12; // rdi
  signed __int64 v13; // rtt

  if ( (MiFlags & 0x2000000) != 0 )
  {
    _mm_lfence();
  }
  result = *a1;
  if ( *a1 != a3 )
  {
    v9 = ((unsigned int)MiFlags >> 26) & 3;
    while ( 1 )
    {
      v10 = 0;
      if ( v9 <= 1 && (!v9 || a2 >= 0xFFFFF6FB40000000uLL && a2 <= 0xFFFFF6FB7FFFFFFFuLL && (result & 0x80u) == 0LL) )
      {
        v10 = 1;
        if ( KeGetCurrentPrcb()->Number < (unsigned int)KeNumberProcessors_0 )
        {
          return MiWritePteHighLevel((unsigned __int64)a1, a2, a3);
        }
      }
      while ( (result & 0x20) != 0 && !v10 )
      {
        v12 = result & 0xFFFFFFFFFFFFFFDFuLL;
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v13 = result;
        result = _InterlockedCompareExchange64(a1, v12, result);
        if ( v13 == result )
        {
          MiFlushValidPteFromTb(a2, result, a4);
          result = v12;
          break;
        }
        if ( v9 == 1 && a2 >= 0xFFFFF6FB40000000uLL && a2 <= 0xFFFFF6FB7FFFFFFFuLL && (result & 0x80u) == 0LL )
        {
          v10 = 1;
        }
      }
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      v11 = result;
      result = _InterlockedCompareExchange64(a1, a3, result);
      if ( v11 == result )
      {
        break;
      }
      if ( result == a3 )
      {
        return result;
      }
    }
    if ( v10 )
    {
      result |= 0x20uLL;
    }
    if ( (result & 0x20) != 0 )
    {
      return MiFlushValidPteFromTb(a2, result, a4);
    }
  }
  return result;
}
