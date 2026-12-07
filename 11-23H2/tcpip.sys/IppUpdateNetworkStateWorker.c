/*
 * XREFs of IppUpdateNetworkStateWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppLoadOrCreateLocationTableForNetwork
 *     IppLocalityDereferenceGlobal
 *     IppPersistAndDeleteLocationTableForNetwork
 *     IppPersistNetworkTable
 *     IppPopulateNetworkTable
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v2; // rbx
  int v4; // ecx
  int *v5; // r8
  int v6; // edx
  void *v7; // rcx
  int v8; // ecx
  int v9; // ecx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = Context[1];
  v4 = *((_DWORD *)v2 + 8);
  if ( v4 )
  {
    v8 = v4 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          IppPersistNetworkTable();
        }
      }
      else
      {
        IppPopulateNetworkTable();
      }
    }
    else
    {
      v10 = *(_OWORD *)v2;
      IppPersistAndDeleteLocationTableForNetwork(0LL, &v10, 0);
    }
  }
  else
  {
    v5 = (int *)*((_QWORD *)v2 + 3);
    v6 = *((_DWORD *)v2 + 4);
    v10 = *(_OWORD *)v2;
    IppLoadOrCreateLocationTableForNetwork(&v10, v6, v5);
  }
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v7 )
  {
    IppDereferenceInterface(v7);
  }
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
