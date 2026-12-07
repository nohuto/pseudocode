/*
 * XREFs of PpmComputeIdleDurationHint
 * Callers:
 *     PpmIdlePrepare
 * Callees:
 *     PpmEstimateIdleDuration
 */

unsigned __int64 __fastcall PpmComputeIdleDurationHint(__int64 a1, char a2, unsigned __int64 a3, char a4)
{
  __int64 v4; // rdi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 result; // rax
  signed __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-8h] BYREF
  int v15; // [rsp+80h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+38h] BYREF

  v4 = *(_QWORD *)(a1 + 33600);
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v13 = 0LL;
  if ( *(_BYTE *)(a1 + 33) || !KiSerializeTimerExpiration )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = 0LL;
    _m_prefetchw(&PpmPlatformIdleHint);
    v8 = PpmPlatformIdleHint;
    if ( (_WORD)PpmPlatformIdleHint )
    {
      while ( 1 )
      {
        v12 = _InterlockedCompareExchange64(&PpmPlatformIdleHint, v8 ^ (unsigned __int16)(v8 ^ (v8 - 1)), v8);
        if ( v8 == v12 )
        {
          break;
        }
        v8 = v12;
        _mm_pause();
        if ( !(_WORD)v12 )
        {
          goto LABEL_4;
        }
      }
      v7 = v8 >> 16;
    }
  }
LABEL_4:
  if ( !a4 || KiClockTimerPerCpuTickScheduling || *(_BYTE *)(a1 + 33) )
  {
    v9 = -1LL;
  }
  else
  {
    v9 = PpmPerfQosIdleExpirationTimeout;
  }
  PpmEstimateIdleDuration(a1, a2, 0, a3, v7, v9, &v14, (unsigned __int64 *)&v13, &v15, &v16, v13);
  *(_WORD *)(v4 + 56) |= v16;
  v10 = v13;
  *(_QWORD *)(v4 + 8) = v9;
  *(_QWORD *)(v4 + 720) = v10;
  *(_BYTE *)(v4 + 741) = v15;
  result = v14;
  *(_QWORD *)(v4 + 712) = v14;
  return result;
}
