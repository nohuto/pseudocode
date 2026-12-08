/*
 * XREFs of PpmCheckSnapAllDeliveredPerformance
 * Callers:
 *     PpmCheckUpdateDeliveredPerformanceIfTracingEnabled
 * Callees:
 *     __security_check_cookie
 *     HvlGetReferenceTime
 *     HvlUpdatePerformanceStateCountersForLp
 *     KeCountSetBitsAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeRemoveProcessorAffinityEx
 *     KiCopyAffinityEx
 *     memset
 *     PpmPerfQueueAction
 *     PpmPerfSnapDeliveredPerformance
 */

char PpmCheckSnapAllDeliveredPerformance()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  char v3; // di
  char v4; // r12
  unsigned __int64 ReferenceTime; // r13
  __int64 Prcb; // rax
  __int64 v7; // rax
  unsigned int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  bool v13; // al
  __int64 i; // rbx
  __int64 v15; // rax
  int v16; // r8d
  int v17; // edx
  int v18; // esi
  __int64 v19; // rcx
  unsigned int v20; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D0h]
  __int16 v23; // [rsp+38h] [rbp-C8h]
  int v24; // [rsp+3Ah] [rbp-C6h]
  __int16 v25; // [rsp+3Eh] [rbp-C2h]
  _QWORD v26[34]; // [rsp+40h] [rbp-C0h] BYREF

  memset(&v26[1], 0, 0x100uLL);
  v2 = PpmPerfDomainHead;
  v3 = 0;
  v24 = 0;
  v4 = 0;
  v25 = 0;
  ReferenceTime = 0LL;
  v20 = 0;
  while ( (__int64 *)v2 != &PpmPerfDomainHead )
  {
    v9 = 0;
    v20 = 0;
    if ( *(_DWORD *)(v2 + 296) )
    {
      v10 = 0LL;
      do
      {
        v11 = *(_QWORD *)(v2 + 312) + 144 * v10;
        if ( *(_DWORD *)(v11 + 16) == 1 )
        {
          if ( !ReferenceTime )
          {
            ReferenceTime = HvlGetReferenceTime(v1, v0);
          }
          v12 = *(_QWORD *)v11;
          v13 = PpmPerfSnapDeliveredPerformance(*(_QWORD *)v11, 0, ReferenceTime - 50000) == 0;
          *(_BYTE *)(v12 + 72) = v13;
          if ( v13 )
          {
            HvlUpdatePerformanceStateCountersForLp(*(unsigned int *)(v11 + 20));
            v4 = 1;
          }
        }
        v10 = ++v9;
      }
      while ( v9 < *(_DWORD *)(v2 + 296) );
      v20 = v9;
    }
    v2 = *(_QWORD *)v2;
  }
  LODWORD(v26[0]) = 2097153;
  memset((char *)v26 + 4, 0, 0x104uLL);
  KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)v26, 0x20u, (unsigned __int16 *)&PpmCheckRegistered);
  v22 = v26[1];
  v21 = (unsigned __int16 *)v26;
  v23 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v20, &v21) )
  {
    Prcb = KeGetPrcb(v20);
    if ( PpmPerfSnapDeliveredPerformance(Prcb + 33968, 0, 0LL) )
    {
      KeRemoveProcessorAffinityEx((unsigned __int16 *)v26, v20);
    }
  }
  if ( v4 )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      v20 = 0;
      if ( *(_DWORD *)(i + 296) )
      {
        v15 = 0LL;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do
        {
          v19 = *(_QWORD *)(i + 312) + 144 * v15;
          if ( *(_DWORD *)(v19 + 16) == 1 )
          {
            v17 = v16;
            if ( *(_BYTE *)(*(_QWORD *)v19 + 72LL) )
            {
              *(_BYTE *)(*(_QWORD *)v19 + 72LL) = 0;
              PpmPerfSnapDeliveredPerformance(*(_QWORD *)v19, 1, ReferenceTime);
              v17 = v18;
            }
          }
          v15 = (unsigned int)(v17 + 1);
          v16 = v15;
          ++v17;
          v18 = v15;
        }
        while ( (unsigned int)v15 < *(_DWORD *)(i + 296) );
        v20 = v15;
      }
    }
  }
  PpmCheckCount = KeCountSetBitsAffinityEx((unsigned __int16 *)v26);
  if ( !PpmCheckCount )
  {
    return 1;
  }
  v22 = v26[1];
  v21 = (unsigned __int16 *)v26;
  v23 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v20, &v21) )
  {
    v7 = KeGetPrcb(v20);
    PpmPerfQueueAction(v7, 0);
  }
  return v3;
}
