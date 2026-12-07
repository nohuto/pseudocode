/*
 * XREFs of ResumeThreadQueue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResumeThreadQueue(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 496);
  if ( (result & 0x1000000) != 0 && (result & 1) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 440) + 416LL) = a2;
    if ( *(_DWORD *)(a1 + 1224) )
    {
      *(_DWORD *)(a1 + 1224) = a2;
    }
    result = *(_QWORD *)(a1 + 456);
    _InterlockedExchange(
      (volatile __int32 *)(result + 20),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    *(_DWORD *)(a1 + 1280) &= ~0x20u;
  }
  return result;
}
