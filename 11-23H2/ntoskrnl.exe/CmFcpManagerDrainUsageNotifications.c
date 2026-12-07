/*
 * XREFs of CmFcpManagerDrainUsageNotifications
 * Callers:
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 * Callees:
 *     CmFcpManagerArmFeatureUsageRetryTimer
 *     RtlFindNextForwardRunSet
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcSendFeatureUsageNotifications
 *     RtlUpdateSwapReference
 */

void __fastcall CmFcpManagerDrainUsageNotifications(__int64 a1, char a2)
{
  __int64 v2; // r13
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  _DWORD *v5; // rsi
  int v6; // r12d
  int NextForwardRunSet; // eax
  unsigned int v8; // edi
  unsigned int v9; // r15d
  unsigned __int64 v10; // r14
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // [rsp+20h] [rbp-28h]
  unsigned int *v15; // [rsp+28h] [rbp-20h]
  _QWORD v16[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+60h] BYREF

  v20 = 0LL;
  v2 = a1;
  v3 = (_QWORD *)(a1 + 304);
  v4 = *v3 & 1LL;
  RtlUpdateSwapReference((__int64)v3, (v4 - 1) & 1);
  RtlpFcBufferManagerReferenceBuffers(v2 + 112, (__int64)&v19, &v20);
  v5 = *(_DWORD **)(v2 + 8 * v4 + 344);
  v19 = 0;
  v6 = 0;
  v16[0] = 64LL;
  v15 = *(unsigned int **)(v20 + 56);
  v14 = *(_QWORD *)(v20 + 64);
  v16[1] = v5 + 2;
  NextForwardRunSet = RtlFindNextForwardRunSet((__int64)v16, 0, &v19);
  if ( NextForwardRunSet )
  {
    do
    {
      v8 = v19;
      v9 = v19 + NextForwardRunSet;
      if ( v19 < v19 + NextForwardRunSet )
      {
        v10 = v19;
        v11 = 3LL * v19;
        do
        {
          if ( !v5[v11 + 4] || a2 )
          {
            v12 = RtlpFcSendFeatureUsageNotifications((__int64)&v5[v11 + 5], v15, v14);
            v13 = v5[v11 + 4] + 1;
            v5[v11 + 4] = v13;
            if ( v12 >= 0 || v12 == -1073741275 || v13 < 5 )
            {
              *(_QWORD *)&v5[v11 + 4] = 0LL;
              v5[v11 + 6] = 0;
              *((_BYTE *)v5 + (v10 >> 3) + 8) &= ~(1 << (v8 & 7));
              --*v5;
            }
            else
            {
              ++v6;
            }
          }
          ++v8;
          ++v10;
          v11 += 3LL;
        }
        while ( v8 < v9 );
      }
      NextForwardRunSet = RtlFindNextForwardRunSet((__int64)v16, v9, &v19);
    }
    while ( NextForwardRunSet );
    v2 = a1;
  }
  RtlpFcBufferManagerDereferenceBuffers(v2 + 112, v20);
  if ( v6 )
  {
    CmFcpManagerArmFeatureUsageRetryTimer(v2);
  }
}
