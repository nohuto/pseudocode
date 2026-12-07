/*
 * XREFs of ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     bDeleteBrush
 *     GreSetSolidBrushLight
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     EngFreeUserMem
 */

void __fastcall RBRUSH::vFreeOrCacheRBrush(PVOID a1, int a2)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rax

  v3 = (__int64)a1;
  if ( a1 < MmSystemRangeStart )
  {
    EngFreeUserMem(a1);
  }
  else
  {
    v4 = 0;
    v5 = *(_QWORD *)(SGDGetSessionState() + 24);
    if ( a2 )
    {
      v6 = 200LL;
    }
    else
    {
      v4 = *(_DWORD *)(v3 + 8);
      if ( v4 && qword_1C028CB28 && (int)qword_1C028CB28() >= 0 && qword_1C028CB30 )
      {
        qword_1C028CB30(v3 + 16);
      }
      v6 = 192LL;
    }
    if ( !*(_QWORD *)(v5 + v6) && v4 != 1 )
    {
      v3 = _InterlockedExchange64((volatile __int64 *)(v5 + v6), v3);
    }
    if ( v3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v3);
    }
  }
}
