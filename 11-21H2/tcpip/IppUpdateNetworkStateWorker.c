/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x1C0095A00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C009399C (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00950D8 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppLocalityDereferenceGlobal @ 0x1C0095AC4 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x1C00B5300 (IppPersistNetworkTable.c)
 *     IppPopulateNetworkTable @ 0x1C00C1E5C (IppPopulateNetworkTable.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context, __int64 a3, __int64 a4)
{
  PIO_WORKITEM v4; // rbx
  int v6; // ecx
  __int64 v7; // r8
  unsigned int v8; // edx
  void *v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v4 = Context[1];
  v6 = *((_DWORD *)v4 + 8);
  if ( v6 )
  {
    v10 = v6 - 1;
    if ( v10 )
    {
      v11 = (unsigned int)(v10 - 1);
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 == 1 )
          IppPersistNetworkTable(v11, Context, a3, a4);
      }
      else
      {
        IppPopulateNetworkTable();
      }
    }
    else
    {
      v12 = *(_OWORD *)v4;
      IppPersistAndDeleteLocationTableForNetwork(0LL, &v12, 0);
    }
  }
  else
  {
    v7 = *((_QWORD *)v4 + 3);
    v8 = *((_DWORD *)v4 + 4);
    v12 = *(_OWORD *)v4;
    IppLoadOrCreateLocationTableForNetwork(&v12, v8, v7);
  }
  v9 = (void *)*((_QWORD *)v4 + 3);
  if ( v9 )
    IppDereferenceInterface(v9);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v4, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
