/*
 * XREFs of PopDirectedDripsInitializeBroadcast
 * Callers:
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     IoControlPnpDeviceActionQueue
 *     PoInitializeBroadcast
 *     PopAcquirePolicyLock
 *     PopDirectedDripsBuildBroadcastTreePartial
 *     PopDirectedDripsQueryMitigationStatus
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxDestroyDirectedDripsCandidateDeviceList
 *     PopPowerAggregatorHandleIntent
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopDirectedDripsInitializeBroadcast(volatile signed __int32 *a1)
{
  char v2; // r15
  char v3; // si
  char v4; // r13
  int v5; // ebx
  volatile signed __int32 *v6; // rdx
  volatile signed __int32 *i; // rax
  unsigned int v8; // eax
  volatile signed __int32 *v9; // rax
  __int128 *v10; // rdi
  int v11; // r14d
  int v12; // eax
  char v13; // dl
  PVOID v14; // rcx
  _QWORD *j; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int128 v20; // [rsp+20h] [rbp-18h] BYREF
  int v21; // [rsp+80h] [rbp+48h] BYREF
  int v22; // [rsp+88h] [rbp+50h] BYREF
  int v23; // [rsp+90h] [rbp+58h] BYREF
  int v24; // [rsp+98h] [rbp+60h] BYREF

  v24 = 0;
  v20 = 0LL;
  v23 = 0;
  v21 = 0;
  _InterlockedOr(a1, 0);
  v2 = 0;
  PopDirectedDripsQueryMitigationStatus(&v23, &v24, &v21);
  v3 = v21;
  v4 = v21 | v24 & v23;
  if ( v21 | v24 & v23 )
  {
    IoControlPnpDeviceActionQueue(1);
    v6 = (volatile signed __int32 *)IopRootDeviceNode;
    for ( i = (volatile signed __int32 *)*((_QWORD *)IopRootDeviceNode + 1);
          i;
          i = (volatile signed __int32 *)*((_QWORD *)i + 1) )
    {
      v6 = i;
    }
    if ( v6 != IopRootDeviceNode )
    {
      do
      {
        _InterlockedAnd(v6 + 74, 0xFFFFFEFF);
        *((_QWORD *)v6 + 92) = v6 + 182;
        *((_QWORD *)v6 + 94) = v6 + 186;
        *((_QWORD *)v6 + 93) = v6 + 186;
        v8 = v6[190] & 0xFFF8FFFF;
        *((_QWORD *)v6 + 91) = v6 + 182;
        *((_DWORD *)v6 + 190) = v8;
        *((_DWORD *)v6 + 191) = 0;
        v9 = *(volatile signed __int32 **)v6;
        if ( *(_QWORD *)v6 )
        {
          do
          {
            v6 = v9;
            v9 = (volatile signed __int32 *)*((_QWORD *)v9 + 1);
          }
          while ( v9 );
        }
        else
        {
          v6 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
        }
      }
      while ( v6 != IopRootDeviceNode );
      v3 = v21;
    }
    PopFxBuildDirectedDripsCandidateDeviceList(&v20);
    v10 = (__int128 *)v20;
    v22 = 0;
    v11 = 0;
    if ( (__int128 *)v20 == &v20 )
    {
      goto LABEL_42;
    }
    do
    {
      v12 = PopDirectedDripsBuildBroadcastTreePartial(*((_QWORD *)v10 - 103), v4, &v22);
      v5 = v12;
      if ( v12 < 0 )
      {
        if ( v12 != -1073741637 )
        {
          goto LABEL_43;
        }
      }
      else
      {
        ++v11;
      }
      v10 = *(__int128 **)v10;
    }
    while ( v10 != &v20 );
    if ( v11 && (v13 = v22, v22) )
    {
      if ( (v22 & 1) != 0 && (v3 & 1) == 0 )
      {
        _InterlockedOr(a1, 0x400u);
        v3 = v21;
        v13 = v22;
      }
      if ( (v13 & 2) != 0 && (v3 & 2) == 0 )
      {
        v2 = 1;
        v5 = -1073741267;
      }
      else
      {
        v14 = IopRootDeviceNode;
        for ( j = (_QWORD *)*((_QWORD *)IopRootDeviceNode + 1); j; j = (_QWORD *)j[1] )
        {
          v14 = j;
        }
        while ( v14 != IopRootDeviceNode )
        {
          if ( (*((_DWORD *)v14 + 190) & 0x30000) != 0 )
          {
            if ( (*((_DWORD *)v14 + 190) & 0x20000) != 0 )
            {
              v16 = *((_QWORD *)v14 + 97);
              if ( v16 )
              {
                ++*(_DWORD *)(v16 + 160);
              }
            }
            else if ( (*((_DWORD *)v14 + 190) & 0x10000) != 0 )
            {
              v17 = *((_QWORD *)v14 + 97);
              if ( v17 )
              {
                ++*(_DWORD *)(v17 + 156);
              }
            }
            _InterlockedOr((volatile signed __int32 *)v14 + 74, 0x100u);
          }
          v18 = *(_QWORD **)v14;
          if ( *(_QWORD *)v14 )
          {
            do
            {
              v14 = v18;
              v18 = (_QWORD *)v18[1];
            }
            while ( v18 );
          }
          else
          {
            v14 = (PVOID)*((_QWORD *)v14 + 2);
          }
        }
        v5 = PoInitializeBroadcast(1);
      }
    }
    else
    {
LABEL_42:
      v5 = -1073741823;
    }
LABEL_43:
    PopFxDestroyDirectedDripsCandidateDeviceList((_KEVENT **)&v20);
    if ( v5 < 0 )
    {
      IoControlPnpDeviceActionQueue(0);
    }
    if ( v2 )
    {
      PopAcquirePolicyLock();
      PopPowerAggregatorHandleIntent(4u, 0LL, 0, 0x2Au);
      PopReleasePolicyLock();
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v5;
}
