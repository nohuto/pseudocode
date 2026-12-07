/*
 * XREFs of FreeTmpBuffer
 * Callers:
 *     NtGdiExtCreateRegion
 *     NtGdiGetRegionData
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall FreeTmpBuffer(__int64 a1)
{
  __int64 v2; // rax
  char *v3; // rbx
  __int64 v4; // rax
  char **v5; // rcx

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( a1 == *(_QWORD *)(v2 + 2368) )
  {
    **(_QWORD **)(v2 + 2360) = a1;
  }
  else
  {
    v3 = (char *)(a1 - 32);
    if ( v3 )
    {
      KeEnterCriticalRegion();
      v4 = *(_QWORD *)v3;
      if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || (v5 = (char **)*((_QWORD *)v3 + 1), *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = (char *)v4;
      *(_QWORD *)(v4 + 8) = v5;
      *((_QWORD *)v3 + 1) = v3;
      *(_QWORD *)v3 = v3;
      KeLeaveCriticalRegion();
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    }
  }
}
