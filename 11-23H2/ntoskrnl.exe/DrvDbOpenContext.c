/*
 * XREFs of DrvDbOpenContext
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     DrvDbCreateDatabaseNode
 *     DrvDbDestroyDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     DrvDbRegisterObjects
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 DrvDbOpenContext()
{
  __int64 v0; // r14
  UNICODE_STRING *v1; // rsi
  int v2; // edi
  char *Pool2; // rax
  PVOID *v4; // rbx
  _QWORD *v5; // rax
  _ERESOURCE *v6; // rax
  int DatabaseNode; // edi
  int v8; // eax
  PVOID v10; // rsi
  UNICODE_STRING *v11; // [rsp+68h] [rbp+10h] BYREF

  v0 = *(_QWORD *)&PiPnpRtlCtx;
  v1 = 0LL;
  PiDrvDbCtx = 0LL;
  v11 = 0LL;
  v2 = **(_DWORD **)&PiPnpRtlCtx;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BDDP');
  v4 = (PVOID *)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *(_QWORD *)Pool2 = v0;
  *((_DWORD *)Pool2 + 2) = v2;
  *((_DWORD *)Pool2 + 3) = -805306368;
  v5 = Pool2 + 16;
  v5[1] = v5;
  *v5 = v5;
  v6 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'BDDP');
  v4[7] = v6;
  if ( v6 )
  {
    DatabaseNode = ExInitializeResourceLite(v6);
    if ( DatabaseNode < 0 )
    {
      ExFreePoolWithTag(v4[7], 0);
      v4[7] = 0LL;
    }
    else
    {
      v8 = DrvDbCreateDatabaseNode((__int64)v4, L"SYSTEM", 0LL, 1, L"DriverDatabase", 3, 0LL, 0LL, &v11);
      v1 = v11;
      DatabaseNode = v8;
      if ( v8 >= 0 )
      {
        DatabaseNode = DrvDbLoadDatabaseNode((__int64)v4, (__int64)v11);
        if ( DatabaseNode >= 0 )
        {
          DatabaseNode = DrvDbRegisterObjects(v0, (__int64)v4);
          if ( DatabaseNode >= 0 )
          {
            PiDrvDbCtx = (__int64)v4;
            return (unsigned int)DatabaseNode;
          }
        }
      }
    }
  }
  else
  {
    DatabaseNode = -1073741670;
  }
  if ( v1 )
  {
    DrvDbDestroyDatabaseNode((__int64)v4, v1);
  }
  v10 = v4[7];
  if ( v10 )
  {
    ExDeleteResourceLite((PERESOURCE)v4[7]);
    ExFreePoolWithTag(v10, 0);
  }
  ExFreePoolWithTag(v4, 0);
  return (unsigned int)DatabaseNode;
}
