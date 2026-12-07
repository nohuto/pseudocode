/*
 * XREFs of DrvDbAcquireDatabaseNodeBaseKey
 * Callers:
 *     DrvDbDeleteObjectRegKey
 *     DrvDbGetObjectList
 *     DrvDbOpenObjectRegKey
 * Callees:
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegCreateTree
 *     _SysCtxRegOpenKey
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbLoadDatabaseNode
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall DrvDbAcquireDatabaseNodeBaseKey(__int64 *a1, __int64 a2, int a3, HANDLE *a4)
{
  __int64 v5; // rbp
  int DatabaseNode; // ebx
  struct _KTHREAD *CurrentThread; // rax
  void *RegistrarSecurityDescriptor; // rdi
  int v11; // eax
  HANDLE *v12; // r15
  int Tree; // eax
  int Key; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx

  v5 = a3;
  DatabaseNode = 0;
  *a4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  RegistrarSecurityDescriptor = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 152), 1u);
  v11 = *(_DWORD *)(a2 + 64);
  if ( (v11 & 4) != 0 )
  {
    DatabaseNode = -1073740697;
    goto LABEL_5;
  }
  if ( (v11 & 2) == 0 )
  {
    DatabaseNode = DrvDbLoadDatabaseNode(a1, a2);
    if ( DatabaseNode < 0 )
    {
      goto LABEL_5;
    }
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 == 1 )
      {
        RegistrarSecurityDescriptor = DrvDbGetRegistrarSecurityDescriptor();
        if ( !RegistrarSecurityDescriptor )
        {
          goto LABEL_24;
        }
      }
      Tree = PnpCtxRegCreateTree(
               *a1,
               *(void **)(a2 + 96),
               (const wchar_t *)qword_140009120[v5],
               0,
               0x2000000u,
               RegistrarSecurityDescriptor,
               a4,
               0LL);
    }
    else
    {
      if ( *a1 )
      {
        v17 = *(_QWORD *)(*a1 + 224);
      }
      else
      {
        v17 = 0LL;
      }
      Tree = SysCtxRegOpenKey(v17, *(_QWORD *)(a2 + 96), 0LL, 0, 0x2000000u, a4);
    }
    DatabaseNode = Tree;
    goto LABEL_5;
  }
  v12 = (HANDLE *)(a2 + 104 + 8 * v5);
  if ( *v12 )
  {
LABEL_4:
    *a4 = *v12;
    goto LABEL_5;
  }
  DatabaseNode = DrvDbLoadDatabaseNode(a1, a2);
  if ( DatabaseNode >= 0 )
  {
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 == 1 )
      {
        RegistrarSecurityDescriptor = DrvDbGetRegistrarSecurityDescriptor();
        if ( !RegistrarSecurityDescriptor )
        {
LABEL_24:
          DatabaseNode = -1073741595;
          goto LABEL_5;
        }
      }
      Key = PnpCtxRegCreateKey(
              *a1,
              *(_QWORD *)(a2 + 96),
              (const WCHAR *)qword_140009120[v5],
              0,
              0x2000000u,
              RegistrarSecurityDescriptor,
              (HANDLE *)(a2 + 104 + 8 * v5),
              0LL);
    }
    else
    {
      if ( *a1 )
      {
        v16 = *(_QWORD *)(*a1 + 224);
      }
      else
      {
        v16 = 0LL;
      }
      Key = SysCtxRegOpenKey(v16, *(_QWORD *)(a2 + 96), 0LL, 0, 0x2000000u, (HANDLE *)(a2 + 104 + 8 * v5));
    }
    DatabaseNode = Key;
    if ( Key >= 0 )
    {
      goto LABEL_4;
    }
  }
LABEL_5:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 152));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( RegistrarSecurityDescriptor )
  {
    ExFreePoolWithTag(RegistrarSecurityDescriptor, 0);
  }
  if ( DatabaseNode == -1073741275 || DatabaseNode == -1073741772 )
  {
    return (unsigned int)-1073740947;
  }
  return (unsigned int)DatabaseNode;
}
