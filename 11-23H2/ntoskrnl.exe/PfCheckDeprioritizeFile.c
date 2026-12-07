/*
 * XREFs of PfCheckDeprioritizeFile
 * Callers:
 *     CcUnmapVacb
 *     MiDeprioritizeVad
 *     MiUnmapVad
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PfLockSharedTryAcquire
 *     PfpRpLogDeprioEvent
 */

__int64 __fastcall PfCheckDeprioritizeFile(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // r8
  unsigned __int64 i; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+58h] [rbp+10h]

  v6 = 0;
  if ( a2 && (unsigned int)PfLockSharedTryAcquire((ULONG_PTR)&qword_140C65118) )
  {
    v7 = qword_140C650F8;
    if ( a2 == *(_QWORD *)(qword_140C650F8 + 8) )
    {
LABEL_10:
      v10 = *(_QWORD *)(v7 + 16);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C65118, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C65118);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C65118);
      KeLeaveCriticalRegion();
      if ( qword_140C65138 != v10 )
      {
        if ( !(unsigned int)PfLockSharedTryAcquire((ULONG_PTR)&qword_140C65140) )
        {
          return v6;
        }
        if ( dword_140C6512C )
        {
          v11 = 0LL;
          for ( i = (HIBYTE(v10)
                   + 37
                   * (BYTE6(v10)
                    + 37
                    * (BYTE5(v10)
                     + 37
                     * (BYTE4(v10)
                      + 37
                      * (BYTE3(v10) + 37 * (BYTE2(v10) + 37 * (BYTE1(v10) + 37 * ((unsigned __int8)v10 + 11623883)))))))) & (unsigned int)(dword_140C6512C - 1);
                ;
                i = (unsigned int)(dword_140C6512C - 1) & (v11 + i) )
          {
            v13 = *(_QWORD *)((i << dword_140C65128) + qword_140C65120);
            if ( !v13 )
            {
              break;
            }
            if ( v13 == v10 )
            {
              qword_140C65138 = v10;
              goto LABEL_23;
            }
            if ( !v11 )
            {
              v11 = 2654435761LL * v10 + 1;
              if ( ((-79 * (_BYTE)v10) & 1) != 0 )
              {
                v11 = 2654435761LL * v10;
              }
            }
          }
        }
        v6 = 1;
        qword_140C65178 = SharedUserData.TickCountQuad;
LABEL_23:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C65140, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)&qword_140C65140);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140C65140);
        KeLeaveCriticalRegion();
      }
      PfpRpLogDeprioEvent(a2, a1, v6 != 0 ? a3 : 0);
      return v6;
    }
    v8 = -1LL << (dword_140C650EC & 0x1F);
    v9 = a2 & v8;
    if ( (unsigned int)dword_140C650EC >> 5 )
    {
      v15 = a2 & v8;
      v7 = qword_140C650F0
         + 8LL
         * ((37
           * (BYTE6(v15)
            + 37
            * (BYTE5(v15)
             + 37
             * (BYTE4(v15)
              + 37 * (BYTE3(v15) + 37 * (BYTE2(v15) + 37 * (BYTE1(v15) + 37 * ((unsigned __int8)v9 + 11623883)))))))
           + HIBYTE(v15)) & (((unsigned int)dword_140C650EC >> 5) - 1));
      while ( 1 )
      {
        v7 = *(_QWORD *)v7;
        if ( (v7 & 1) != 0 )
        {
          break;
        }
        if ( v9 == (v8 & *(_QWORD *)(v7 + 8)) )
        {
          if ( !v7 )
          {
            break;
          }
          qword_140C650F8 = v7;
          goto LABEL_10;
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C65118, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C65118);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C65118);
    KeLeaveCriticalRegion();
  }
  return v6;
}
