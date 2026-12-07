/*
 * XREFs of PopDirectedDripsBuildPs4BroadcastTree
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 * Callees:
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsFlushDeviceQueue
 *     PopDirectedDripsInsertQueueDevice
 *     PopDirectedDripsVisitDevice
 *     PopDirectedDripsVisitPs4Device
 */

__int64 __fastcall PopDirectedDripsBuildPs4BroadcastTree(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v13[2]; // [rsp+20h] [rbp-10h] BYREF

  v13[1] = v13;
  v13[0] = v13;
  PopDirectedDripsInsertQueueDevice((__int64)v13, (_QWORD *)(a1 + 728));
  while ( 1 )
  {
    v5 = v13[0];
    if ( v13[0] == v13 )
    {
      return 0;
    }
    if ( *((_QWORD ***)v13[0] + 1) != v13 || (v6 = *v13[0], *(_QWORD **)(*v13[0] + 8LL) != v13[0]) )
    {
      __fastfail(3u);
    }
    v13[0] = *(_QWORD **)v13[0];
    *(_QWORD *)(v6 + 8) = v13;
    v5[1] = v5;
    *v5 = v5;
    if ( (v5[4] & 0x20000) == 0 )
    {
      PopDirectedDripsVisitDevice(a2, (__int64)v5, a3, 4);
      v7 = (__int64)(v5 - 91);
      if ( v5 == (_QWORD *)728 )
      {
LABEL_9:
        *((_DWORD *)v5 + 8) |= 0x40000u;
        PopDirectedDripsDiagTraceProblemDevice((__int64)(v5 - 91), a3, 3);
LABEL_10:
        PopDirectedDripsFlushDeviceQueue(v13);
        return v8;
      }
      while ( (*(_DWORD *)(v7 + 760) & 1) == 0 )
      {
        v7 = *(_QWORD *)(v7 + 16);
        if ( !v7 )
        {
          goto LABEL_9;
        }
      }
      if ( (int)PopDirectedDripsVisitPs4Device(v7, (__int64)v13, a2, a3) < 0 )
      {
        goto LABEL_10;
      }
      v9 = *(_QWORD *)(v7 + 8);
      v10 = v7;
      while ( v9 )
      {
        v7 = v9;
        v9 = *(_QWORD *)(v9 + 8);
      }
      while ( v7 != v10 )
      {
        if ( (int)PopDirectedDripsVisitPs4Device(v7, (__int64)v13, a2, a3) < 0 )
        {
          goto LABEL_10;
        }
        v11 = *(_QWORD *)v7;
        if ( *(_QWORD *)v7 )
        {
          do
          {
            v7 = v11;
            v11 = *(_QWORD *)(v11 + 8);
          }
          while ( v11 );
        }
        else
        {
          v7 = *(_QWORD *)(v7 + 16);
        }
      }
    }
  }
}
