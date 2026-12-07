/*
 * XREFs of HalpDpReplaceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDpPostReplace
 *     HalpDpPreReplace
 *     HalpDpStartProcessor
 *     HalpInterruptSwapProcessorIdentifiers
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpDpReplaceControl(int a1, __int64 a2, __int64 a3)
{
  signed int v3; // edi
  unsigned int v4; // r14d
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // esi
  int v9; // eax
  int v10; // ebp
  unsigned int v11; // edi
  LARGE_INTEGER v12; // rdx
  LARGE_INTEGER v13; // r8
  unsigned int v14; // esi
  int v15; // ebp
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v17; // edx
  __int64 v18; // rdi
  LARGE_INTEGER v19; // rdx
  LARGE_INTEGER v20; // r8
  unsigned int v21; // edi

  v3 = *(_DWORD *)a2;
  v4 = 0;
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          *(_BYTE *)(a2 + 68) = 1;
          if ( v3 )
          {
            v8 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
            v9 = *(_DWORD *)(a2 + 48);
            v10 = v3 + 1;
            while ( v9 < v10 )
            {
              if ( (++v8 & dword_140C6255C) != 0 || !qword_140C62560 )
              {
                _mm_pause();
              }
              else
              {
                qword_140C62560(v8, a2, a3);
              }
              v9 = *(_DWORD *)(a2 + 48);
            }
            v11 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 52));
            while ( *(_DWORD *)(a2 + 52) < v10 )
            {
              if ( (++v11 & dword_140C6255C) != 0 || !qword_140C62560 )
              {
                _mm_pause();
              }
              else
              {
                qword_140C62560(v11, a2, a3);
              }
            }
          }
        }
      }
      else
      {
        HalpDpPostReplace(a2, a2, a3);
      }
    }
    else if ( v3 )
    {
      *(LARGE_INTEGER *)(a2 + 80) = KeQueryPerformanceCounter((PLARGE_INTEGER)(a2 + 72));
      v14 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
      v15 = v3 + 1;
      while ( *(_DWORD *)(a2 + 48) < v15 )
      {
        if ( (++v14 & dword_140C6255C) != 0 || !qword_140C62560 )
        {
          _mm_pause();
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_140C62560)(
            v14,
            (LARGE_INTEGER)v12.QuadPart,
            (LARGE_INTEGER)v13.QuadPart);
        }
      }
      while ( *(_DWORD *)(a2 + 56) < v3 )
      {
        _mm_pause();
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v17 = *(_DWORD *)a2;
      v18 = 0LL;
      *(LARGE_INTEGER *)(a2 + 96) = PerformanceCounter;
      if ( v17 )
      {
        do
        {
          HalpDpStartProcessor(
            *(unsigned int *)(*(_QWORD *)(a2 + 24) + 4 * v18),
            *(_DWORD **)(a2 + 8),
            *(_QWORD *)(a2 + 16),
            v17);
          v17 = *(_DWORD *)a2;
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < *(_DWORD *)a2 );
      }
      *(LARGE_INTEGER *)(a2 + 112) = KeQueryPerformanceCounter(0LL);
      if ( !*(_BYTE *)(a2 + 44) )
      {
        v4 = HalpInterruptSwapProcessorIdentifiers(*(_DWORD **)(a2 + 8), *(_QWORD *)(a2 + 16), *(_DWORD *)a2);
      }
      v21 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 52));
      while ( *(_DWORD *)(a2 + 52) < v15 )
      {
        if ( (++v21 & dword_140C6255C) != 0 || !qword_140C62560 )
        {
          _mm_pause();
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_140C62560)(
            v21,
            (LARGE_INTEGER)v19.QuadPart,
            (LARGE_INTEGER)v20.QuadPart);
        }
      }
    }
  }
  else
  {
    HalpDpPreReplace(a2);
  }
  return v4;
}
