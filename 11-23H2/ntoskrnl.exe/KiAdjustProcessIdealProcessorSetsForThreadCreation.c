/*
 * XREFs of KiAdjustProcessIdealProcessorSetsForThreadCreation
 * Callers:
 *     KeStartThread
 * Callees:
 *     KiConstrainIdealProcessorSetBreakpoints
 *     KiIsConcurrencyCountWithinIdealProcessorSetBreakpoints
 *     KiSelectIdealProcessorSetForProcessGroup
 */

char __fastcall KiAdjustProcessIdealProcessorSetsForThreadCreation(_DWORD *a1)
{
  int v1; // eax
  unsigned int *v3; // rbx
  unsigned int v4; // eax
  int v5; // r8d
  unsigned __int16 v6; // di
  __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+50h] BYREF
  __int64 v13; // [rsp+98h] [rbp+58h] BYREF

  LOBYTE(v1) = KiCacheAwareScheduling;
  v11 = 0LL;
  v13 = 0LL;
  if ( (KiCacheAwareScheduling & 0x20) != 0 )
  {
    v3 = a1 + 640;
    v1 = a1[643];
    if ( (v1 & 1) == 0 )
    {
      v4 = *v3 + 0x100000;
      *v3 = v4;
      if ( v4 >> 20 > KeMaximumProcessors )
      {
        *v3 = (KeMaximumProcessors << 20) + 0xFFFFF;
      }
      LOBYTE(v1) = KiIsConcurrencyCountWithinIdealProcessorSetBreakpoints(a1 + 641, a1 + 640);
      if ( !(_BYTE)v1 )
      {
        LODWORD(v12) = 0;
        v6 = 0;
        for ( HIDWORD(v12) = -2146435072 - v5; v6 < (unsigned __int16)KiActiveGroups; ++v6 )
        {
          if ( v6 >= *((_WORD *)v3 + 8) )
          {
            v7 = 0LL;
          }
          else
          {
            v7 = *(_QWORD *)&v3[2 * v6 + 6];
          }
          KiSelectIdealProcessorSetForProcessGroup((unsigned __int64)a1, v6, *v3 >> 20, &v11, (__int64)&v13);
          KiConstrainIdealProcessorSetBreakpoints(&v12, &v13);
          v8 = v11;
          if ( v7 != v11 )
          {
            *(_QWORD *)&v3[2 * v6 + 6] = v11;
            _BitScanForward64(&v9, v7 ^ v8);
            *((_WORD *)a1 + v6 + 322) = v9;
          }
        }
        LOBYTE(v1) = v12;
        *(_QWORD *)(v3 + 1) = v12;
      }
    }
  }
  return v1;
}
