/*
 * XREFs of PnpProcessAssignResources
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     memset
 *     PipClearDevNodeUserFlags
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAssignResourcesToDevices
 *     PnpProcessAssignResourcesWorker
 */

char __fastcall PnpProcessAssignResources(__int64 a1, unsigned __int8 a2, _BYTE *a3)
{
  unsigned int v4; // ebx
  char v6; // bp
  unsigned int *Pool2; // rax
  unsigned int *v8; // r15
  __int64 v9; // rdi
  _DWORD *v11; // rax
  _DWORD *v12; // r13
  _QWORD *v13; // rsi
  __int64 *v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rsi
  _DWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  int v21; // r8d
  __int64 v22; // rcx
  int v23; // edx

  v4 = a2;
  v6 = 0;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * IopNumberDeviceNodes + 8), '5pnP');
  v8 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v4;
    PnpProcessAssignResourcesWorker(a1, Pool2);
    v9 = v8[1];
    if ( (_DWORD)v9 )
    {
      v11 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)((_DWORD)v9 << 6), '6pnP');
      v12 = v11;
      if ( v11 )
      {
        v13 = v11;
        v14 = (__int64 *)(v8 + 2);
        v15 = v9;
        do
        {
          v16 = *v14;
          memset(v13, 0, 0x40uLL);
          v13[3] = 0LL;
          ++v14;
          *v13 = v16;
          *((_DWORD *)v13 + 3) = 4;
          v13 += 8;
          --v15;
        }
        while ( v15 );
        v6 = 0;
        v17 = v9;
        PnpAssignResourcesToDevices(v9, v12, a3);
        v18 = v12 + 10;
        while ( 1 )
        {
          v19 = *((_QWORD *)v18 - 5);
          if ( v19 )
          {
            v20 = *(_QWORD *)(*(_QWORD *)(v19 + 312) + 40LL);
          }
          else
          {
            v20 = 0LL;
          }
          v21 = v18[4];
          if ( v21 >= 0 )
          {
            v6 = 1;
            if ( *(_QWORD *)v18 )
            {
              ExAcquireFastMutex(&PiResourceListLock);
              *(_QWORD *)(v20 + 416) = *(_QWORD *)v18;
              *(_QWORD *)(v20 + 424) = *((_QWORD *)v18 + 1);
              ExReleaseFastMutex(&PiResourceListLock);
            }
            else
            {
              PipSetDevNodeFlags(v20, 256);
            }
            PipSetDevNodeState(v20, 774);
            PipClearDevNodeUserFlags(v20, 4);
            goto LABEL_15;
          }
          if ( v21 != -1073741267 )
          {
            break;
          }
LABEL_15:
          v18 += 16;
          if ( !--v17 )
          {
            ExFreePoolWithTag(v12, '6pnP');
            goto LABEL_3;
          }
        }
        switch ( v21 )
        {
          case -1073741686:
            v23 = 17;
            break;
          case -1073741438:
            v23 = 34;
            break;
          case -1073739512:
          case -1073479627:
            v23 = 35;
            break;
          case -1073479626:
            v23 = 33;
            break;
          default:
            v22 = v20;
            if ( v21 == -1073479625 )
            {
              v23 = 36;
            }
            else
            {
              v23 = 12;
            }
            goto LABEL_34;
        }
        v22 = v20;
LABEL_34:
        PipSetDevNodeProblem(v22, v23, v21);
        goto LABEL_15;
      }
    }
LABEL_3:
    ExFreePoolWithTag(v8, '5pnP');
  }
  return v6;
}
