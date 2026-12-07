/*
 * XREFs of RegisterOperationRegionHandler
 * Callers:
 *     ACPIEcInitOpRegionHandler
 *     ACPIEcInstallOpRegionHandler
 *     ACPIIoctlRegisterOpRegionHandler
 *     OSInitializeCallbacks
 *     RegisterOpRegionHandler
 * Callees:
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIRegEventHandler
 *     EnableDisableDeviceTreeRegionSpace
 *     memset
 */

__int64 __fastcall RegisterOperationRegionHandler(
        __int64 *a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int **a6)
{
  __int64 v8; // rdi
  int v9; // edx
  int v11; // ebp
  bool v12; // zf
  unsigned int *Pool2; // rax
  unsigned int *v14; // rsi
  int v15; // ebx
  __int64 v16; // rbx
  __int64 i; // rax
  unsigned int **v18; // rcx
  unsigned int *v19; // rax
  int v20; // edx
  unsigned int v21; // edx
  HANDLE hHeap[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v23[10]; // [rsp+40h] [rbp-68h] BYREF

  hHeap[0] = 0LL;
  v8 = a3;
  *a6 = 0LL;
  v9 = a2 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      return 3221225712LL;
    }
    v11 = 6;
  }
  else
  {
    v11 = 7;
  }
  if ( a3 > 0x7F )
  {
    goto LABEL_18;
  }
  if ( a3 != 127 )
  {
    if ( a3 > 5 )
    {
      if ( a3 == 6 || a3 == 7 || a3 == 8 || a3 == 9 )
      {
        goto LABEL_19;
      }
      v12 = a3 == 11;
    }
    else
    {
      if ( a3 == 5 || a3 < 4 )
      {
        goto LABEL_19;
      }
      v12 = a3 == 4;
    }
    if ( !v12 )
    {
LABEL_18:
      if ( a3 - 128 > 0x7F )
      {
        return 3221225713LL;
      }
    }
  }
LABEL_19:
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'OpcA');
  v14 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *((_QWORD *)Pool2 + 2) = a4;
  *((_QWORD *)Pool2 + 3) = a5;
  Pool2[8] = v11;
  Pool2[9] = v8;
  *((_BYTE *)Pool2 + 40) = 0;
  if ( v11 == 6 )
  {
    v15 = AMLIRegEventHandler(6u, v8, InternalOpRegionHandler, Pool2);
    if ( v15 )
    {
      v15 = -1073741823;
      goto LABEL_25;
    }
  }
  else
  {
    v15 = AMLIRegEventHandler(7u, v8, &InternalRawAccessOpRegionHandler, Pool2);
    if ( v15 )
    {
      v15 = -1073741823;
    }
  }
  if ( v15 < 0 )
  {
LABEL_25:
    ExFreePoolWithTag(v14, 0);
    return (unsigned int)v15;
  }
  *a6 = v14;
  v16 = 0LL;
  ExAcquireFastMutex(&AcpiOpRegionLock);
  for ( i = AcpiOpRegionHandlerList; (__int64 *)i != &AcpiOpRegionHandlerList; i = *(_QWORD *)i )
  {
    v16 = i;
    if ( *(_DWORD *)(i + 36) >= (unsigned int)v8 && (*(_DWORD *)(i + 36) != (_DWORD)v8 || *(_DWORD *)(i + 32) == v11) )
    {
      break;
    }
  }
  v18 = *(unsigned int ***)(i + 8);
  v19 = *v18;
  if ( *((unsigned int ***)*v18 + 1) != v18 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v14 = v19;
  *((_QWORD *)v14 + 1) = v18;
  *((_QWORD *)v19 + 1) = v14;
  *v18 = v14;
  if ( v16 && *(_DWORD *)(v16 + 36) == (_DWORD)v8 )
  {
    ExReleaseFastMutex(&AcpiOpRegionLock);
  }
  else
  {
    if ( (unsigned int)v8 < 0x1F )
    {
      v20 = 1 << v8;
    }
    else
    {
      v20 = 0x80000000;
    }
    AcpiRegisteredOpRegionMask |= v20;
    ExReleaseFastMutex(&AcpiOpRegionLock);
    v21 = v14[9];
    if ( v21 - 8 <= 1 )
    {
      EnableDisableDeviceTreeRegionSpace(RootDeviceExtension, v21, 1);
    }
    else if ( a1 )
    {
      if ( (int)AMLIGetNameSpaceObject("_REG", a1, hHeap, 1) >= 0 )
      {
        memset(v23, 0, sizeof(v23));
        WORD1(v23[0]) = 1;
        v23[2] = v8;
        WORD1(v23[5]) = 1;
        v23[7] = 1LL;
        AMLIAsyncEvalObject((__int64 *)hHeap[0], 0LL, 2, (__int64)v23, 0LL, 0LL);
        AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap[0]);
      }
    }
  }
  return 0LL;
}
