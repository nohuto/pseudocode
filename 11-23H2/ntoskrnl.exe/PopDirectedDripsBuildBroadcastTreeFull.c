/*
 * XREFs of PopDirectedDripsBuildBroadcastTreeFull
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreePartial
 * Callees:
 *     PopDirectedDripsBuildPs4BroadcastTree
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsFlushDeviceQueue
 *     PopDirectedDripsInsertQueueDevice
 *     PopDirectedDripsIsLikelySpecialDevice
 *     PopDirectedDripsIsPnpSoftwareDeviceNode
 *     PopDirectedDripsMarkDfxDevice
 *     PopDirectedDripsVisitDevice
 *     PopFxIsDirectedPowerTransitionSupported
 */

__int64 __fastcall PopDirectedDripsBuildBroadcastTreeFull(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v5; // esi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v20[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v21[3]; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+80h] [rbp+30h] BYREF

  v19 = 0;
  v22 = 0;
  v20[1] = v20;
  v5 = 0;
  v20[0] = v20;
  v21[1] = v21;
  v21[0] = v21;
  if ( (*(_DWORD *)(a1 + 760) & 0x30000) == 0 )
  {
    PopDirectedDripsInsertQueueDevice((__int64)v20, (_QWORD *)(a1 + 728));
    while ( 1 )
    {
      do
      {
        v8 = v20[0];
        if ( v20[0] == v20 )
        {
          goto LABEL_23;
        }
        if ( *((_QWORD ***)v20[0] + 1) != v20 || (v9 = *v20[0], *(_QWORD **)(*v20[0] + 8LL) != v20[0]) )
        {
LABEL_30:
          __fastfail(3u);
        }
        v20[0] = *(_QWORD **)v20[0];
        *(_QWORD *)(v9 + 8) = v20;
        v8[1] = v8;
        *v8 = v8;
        v10 = *(v8 - 81);
      }
      while ( (v8[4] & 0x30000) != 0 );
      PopDirectedDripsVisitDevice((__int64)v21, (__int64)v8, a2, 0);
      if ( PopDirectedDripsIsLikelySpecialDevice((__int64)(v8 - 91), &v19) )
      {
        v14 = v19;
        *((_DWORD *)v8 + 8) |= 0x40000u;
        PopDirectedDripsDiagTraceProblemDevice(v11, a2, v14);
LABEL_22:
        PopDirectedDripsFlushDeviceQueue(v20);
        goto LABEL_24;
      }
      if ( (a3 & 1) == 0 )
      {
        v12 = 8;
        goto LABEL_17;
      }
      v22 = 0;
      if ( PopDirectedDripsIsPnpSoftwareDeviceNode(v11) )
      {
        goto LABEL_15;
      }
      if ( !v10 )
      {
        goto LABEL_14;
      }
      if ( PopFxIsDirectedPowerTransitionSupported(v10, &v22) )
      {
LABEL_15:
        PopDirectedDripsMarkDfxDevice((__int64)v20, (__int64)v21, (__int64)v8, a2);
        v5 |= 1u;
      }
      else
      {
        if ( v22 != 2 )
        {
LABEL_14:
          v12 = (4 * (v8[4] & 2)) | 1;
          goto LABEL_17;
        }
        v12 = 4;
LABEL_17:
        PopDirectedDripsDiagTraceProblemDevice((__int64)(v8 - 91), a2, v12);
        if ( (a3 & 2) == 0 || (int)PopDirectedDripsBuildPs4BroadcastTree((__int64)(v8 - 91), (__int64)v21, a2) < 0 )
        {
          goto LABEL_22;
        }
        v13 = v8[6];
        v5 |= 2u;
        if ( v13 )
        {
          *(_DWORD *)(v13 + 152) |= 0x10000u;
        }
      }
    }
  }
LABEL_23:
  v15 = 0;
LABEL_24:
  while ( 1 )
  {
    v16 = v21[0];
    if ( (_QWORD *)v21[0] == v21 )
    {
      break;
    }
    if ( *(_QWORD **)(v21[0] + 8LL) != v21 )
    {
      goto LABEL_30;
    }
    v17 = *(_QWORD *)v21[0];
    if ( *(_QWORD *)(*(_QWORD *)v21[0] + 8LL) != v21[0] )
    {
      goto LABEL_30;
    }
    v21[0] = *(_QWORD *)v21[0];
    *(_QWORD *)(v17 + 8) = v21;
    if ( v15 < 0 )
    {
      *(_DWORD *)(v16 + 16) = *(_DWORD *)(v16 + 20);
    }
    *(_QWORD *)(v16 + 8) = v16;
    *(_QWORD *)v16 = v16;
    *(_DWORD *)(v16 + 20) = 0;
  }
  if ( v15 >= 0 )
  {
    *a4 |= v5;
  }
  return (unsigned int)v15;
}
